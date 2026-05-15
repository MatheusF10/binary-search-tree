/*
** file: bst.cpp
**
** binary search tree
** UC: 21046 - EDAF @ UAb
** e-fólio B 2025-26
**
** Aluno: 2401900 - Matheus Ferraz
*/

// Defina:
//   Em bst.h as classes da estrutura de dados
//   Em bst.cpp a implementação dos métodos das classes da estrutura de dados
// ** Não altere o nome das classes nem dos atributos obrigatórios! **

#include <iostream>
#include "bst.h"
using namespace std;

Bnode::Bnode(int value, Bnode *pleft, Bnode *pright)
{
   item = value;
   left = pleft;
   right = pright;
}

Ibst::Ibst()
{
   root = 0;
   n = 0;
}

Ibst::~Ibst()
{
   clear();
}

bool Ibst::empty() const
{
   return n == 0;
}

int Ibst::size() const
{
   return n;
}

void Ibst::destroy(Bnode *p)
{
   if (p == 0) return;

   destroy(p->left);
   destroy(p->right);

   delete p;
}

void Ibst::clear()
{
   destroy(root);
   root = 0;
   n = 0;
}

bool Ibst::insert(int item)
{
   return insert(root, item);
}

bool Ibst::insert(Bnode *&p, int item)
{
   if (p == 0) {
      p = new Bnode(item);
      n++;
      return true;
   }

   if (item < p->item)
      return insert(p->left, item);

   if (item > p->item)
      return insert(p->right, item);

   return false;
}

bool Ibst::find(int item) const
{
   return find(root, item);
}

bool Ibst::find(Bnode *p, int item) const
{
   if (p == 0)
      return false;

   if (item == p->item)
      return true;

   if (item < p->item)
      return find(p->left, item);

   return find(p->right, item);
}

int Ibst::deleteByCopying(int item)
{
   return deleteByCopying(root, item);
}

int Ibst::deleteByCopying(Bnode *&p, int item)
{
   if (p == 0)
      return -1;

   if (item < p->item)
      return deleteByCopying(p->left, item);

   if (item > p->item)
      return deleteByCopying(p->right, item);

   Bnode *node = p;

   // sem filho esquerdo
   if (p->left == 0) {
      p = p->right;
   }
   // sem filho direito
   else if (p->right == 0) {
      p = p->left;
   }
   // dois filhos
   else {
      Bnode *pred = p->left;
      Bnode *predParent = p;

      while (pred->right != 0) {
         predParent = pred;
         pred = pred->right;
      }

      p->item = pred->item;

      if (predParent == p)
         predParent->left = pred->left;
      else
         predParent->right = pred->left;

      node = pred;
   }

   delete node;
   n--;

   return 1;
}

int Ibst::min() const
{
   return min(root);
}

int Ibst::min(Bnode *p) const
{
   while (p->left != 0)
      p = p->left;

   return p->item;
}

int Ibst::max() const
{
   return max(root);
}

int Ibst::max(Bnode *p) const
{
   while (p->right != 0)
      p = p->right;

   return p->item;
}

int Ibst::height() const
{
   return height(root);
}

int Ibst::height(Bnode *p) const
{
   if (p == 0)
      return -1;

   int hLeft = height(p->left);
   int hRight = height(p->right);

   return 1 + (hLeft > hRight ? hLeft : hRight);
}

int Ibst::countLeaves() const
{
   return countLeaves(root);
}

int Ibst::countLeaves(Bnode *p) const
{
   if (p == 0)
      return 0;

   if (p->left == 0 && p->right == 0)
      return 1;

   return countLeaves(p->left) + countLeaves(p->right);
}

void Ibst::printIn() const
{
   cout << "BST(in)=";
   printIn(root);
   cout << '\n';
}

void Ibst::printIn(Bnode *p) const
{
   if (p == 0)
      return;

   printIn(p->left);
   cout << ' ' << p->item;
   printIn(p->right);
}

void Ibst::printPre() const
{
   cout << "BST(pre)=";
   printPre(root);
   cout << '\n';
}

void Ibst::printPre(Bnode *p) const
{
   if (p == 0)
      return;

   cout << ' ' << p->item;
   printPre(p->left);
   printPre(p->right);
}

void Ibst::printPost() const
{
   cout << "BST(post)=";
   printPost(root);
   cout << '\n';
}

void Ibst::printPost(Bnode *p) const
{
   if (p == 0)
      return;

   printPost(p->left);
   printPost(p->right);
   cout << ' ' << p->item;
}

// EOF