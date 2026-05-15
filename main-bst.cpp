/*
** file: main-bst.cpp
**
** binary search tree
** UC: 21046 - EDAF @ UAb
** e-fólio B 2025-26
**
** Aluno: 2401900 - Matheus Ferraz
*/

// Defina neste ficheiro:
//   A entrada/saída de dados
//   As instâncias da classe da estrutura de dados
//   A implementação dos comandos através dos métodos da classe
//   Código auxiliar
//   Não utilize variáveis globais!

#include <iostream>
#include <sstream>
#include <string>
#include "bst.h"
using namespace std;

int main()
{
   Ibst bst;

   string line;

   while (getline(cin, line)) {

      // ignorar linhas vazias
      bool emptyLine = true;

      for (size_t i = 0; i < line.length(); i++) {
         if (line[i] != ' ' && line[i] != '\t') {
            emptyLine = false;
            break;
         }
      }

      if (emptyLine)
         continue;

      // ignorar comentários
      if (line[0] == '#')
         continue;

      stringstream ss(line);

      string cmd;
      ss >> cmd;

      if (cmd == "")
         continue;

      if (cmd == "insert") {

         int value;

         while (ss >> value)
            bst.insert(value);
      }

      else if (cmd == "print_in") {

         if (bst.empty())
            cout << "Comando print_in: BST vazia!\n";
         else
            bst.printIn();
      }

      else if (cmd == "print_pre") {

         if (bst.empty())
            cout << "Comando print_pre: BST vazia!\n";
         else
            bst.printPre();
      }

      else if (cmd == "print_post") {

         if (bst.empty())
            cout << "Comando print_post: BST vazia!\n";
         else
            bst.printPost();
      }

      else if (cmd == "print_min") {

         if (bst.empty())
            cout << "Comando print_min: BST vazia!\n";
         else
            cout << "Min= " << bst.min() << '\n';
      }

      else if (cmd == "print_max") {

         if (bst.empty())
            cout << "Comando print_max: BST vazia!\n";
         else
            cout << "Max= " << bst.max() << '\n';
      }

      else if (cmd == "dim") {

         cout << "BST tem " << bst.size() << " itens\n";
      }

      else if (cmd == "height") {

         if (bst.empty())
            cout << "Comando height: BST vazia!\n";
         else
            cout << "Altura= " << bst.height() << '\n';
      }

      else if (cmd == "find") {

         int value;
         ss >> value;

         if (bst.find(value))
            cout << "Item " << value << " encontrado\n";
         else
            cout << "Item " << value << " nao encontrado!\n";
      }

      else if (cmd == "count_leaves") {

         if (bst.empty())
            cout << "Comando count_leaves: BST vazia!\n";
         else
            cout << "BST tem " << bst.countLeaves() << " folhas\n";
      }

      else if (cmd == "delete") {

         int value;
         ss >> value;

         if (bst.empty())
            cout << "Comando delete: BST vazia!\n";

         else if (bst.deleteByCopying(value) == -1)
            cout << "Comando delete: Item nao encontrado!\n";
      }

      else if (cmd == "clear") {

         if (bst.empty())
            cout << "Comando clear: BST vazia!\n";
         else
            bst.clear();
      }
   }

   return 0;
}

// EOF