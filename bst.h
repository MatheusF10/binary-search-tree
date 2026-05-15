/*
** file: bst.h
**
** binary search tree
** UC: 21046 - EDAF @ UAb
** e-fólio B 2025-26
**
** Aluno: NNNNN - Nome Apelido
*/

// Defina:
//   Em bst.h as classes da estrutura de dados
//   Em bst.cpp a implementação dos métodos das classes da estrutura de dados
// ** Não altere o nome das classes nem dos atributos obrigatórios! **

#ifndef _BST_H
#define _BST_H

struct Bnode {
   // atributos obrigatórios / estrutura base do nó
   int item;
   Bnode *left,
         *right;

   // outros métodos livres
   Bnode(int value = 0, Bnode *pleft = 0, Bnode *pright = 0);
};

class Ibst {
private:
   // atributos obrigatórios
   Bnode *root;   // raiz da BST
   int n;         // número atual de nós

   // métodos auxiliares (protótipos) livres
   void destroy(Bnode *p);
   bool insert(Bnode *&p, int item);
   bool find(Bnode *p, int item) const;

   void printIn(Bnode *p) const;
   void printPre(Bnode *p) const;
   void printPost(Bnode *p) const;

   int height(Bnode *p) const;
   int countLeaves(Bnode *p) const;

   int min(Bnode *p) const;
   int max(Bnode *p) const;

   int deleteByCopying(Bnode *&p, int item);

public:
   // construtores
   Ibst();
   ~Ibst();

   bool empty() const;
   int size() const;

   bool insert(int item);
   bool find(int item) const;
   int deleteByCopying(int item);

   int min() const;
   int max() const;
   int height() const;
   int countLeaves() const;

   void clear();
   void printIn() const;
   void printPre() const;
   void printPost() const;
};

#endif
// EOF
