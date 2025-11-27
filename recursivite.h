#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>

#ifndef RECURSIVITE_H_INCLUDED  //ifned: pas défini
#define RECURSIVITE_H_INCLUDED

		/*typedef enum
		{
			true = 1;
			false = 0;
		}boolean;
*/

		bool Pair(int n);
		bool Impair(int n);
		int Mult(int a, int b);
		int PGCD1(int a, int b);
		int PGCD2(int a, int b);
		double Max2(double a, double b);
		double Max3(double a, double b, double c);
		
		int OCCU(double T[], int n, double X, int i);
		int dichrec(double Tab[], double x, int inf, int sup);
		void Deplacer(char x, char y);
		void Hanoi(int n, char A, char B, char C);
		
		void SupprR1(char* chaine);
		void VideBuffer();
		bool PALINDROME (char T[], int i, int j);
	
#endif

		
