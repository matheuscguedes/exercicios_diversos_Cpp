// Feito Por Matheus Guedes a parti de 29/09/2025 atraves do ficheiro disponibilizado pelo professor Paulo Jorge
// 
//#include <string.h>
//#include <cstring>
//#include <time.h>
#include <iostream>
#include <string>		// stoi (), getline ()
#include <conio.h>		// _getch ()
#include <locale>		// para usar carateres nacionais
#include <iomanip>		// para a formatação do output 
#include <Windows.h>	// para o temporizador ou marca_passo
#include <algorithm>	// para usar a transform string function
#include <fstream>		// para trabalhar com file

using namespace std;
// ##################################################### CLASSE OPERACAO
class Operacao
{
public:
	/// <summary>
	/// Cria a string para armazenamento: nome + "#" + idade
	/// </summary>
	/// <param name="s1"></param>
	/// <param name="s2"></param>
	/// <returns></returns>
	string Concatenar(string s1, string s2)
	{
		//ex: "Ana" e "18" ---> devolve "Ana#18"
		return s1 + "#" + s2;
	}

	/// <summary>
	/// Extrai o nome ou a idade, conforme o parâmetro seja 1 ou 2
	/// </summary>
	/// <param name="s"></param>
	/// <param name="parte"></param>
	/// <returns></returns>
	string DesConcatenar(string s, int parte)
		//ex: se s contiver "Ana#18"; parte 1--> "Ana"     parte 2 ---> "18"
	{	//se parte for 1: extrai o nome; se parte for 2 extrai a idade
		//se não houver #, devolve string vazia
		string subS;//substring
		int p = s.find("#");//em que posição aparece o separador #?

		if (p < 0)//não encontrou o separador #
		{
			subS = "";
		}
		else
		{
			if (parte == 1)
			{
				subS = s.substr(0, p); //do início até #
			}
			else
			{
				subS = s.substr(p + 1); //de a seguir a # até ao fim
			}
		}
		//subS leva o nome   OU   a idade    OU   retorna vazia:
		return subS;
	}

	/// <summary>
	/// Extrai o nome da string que vem do ficheiro de texto
	/// </summary>
	/// <param name="s"></param>
	/// <returns></returns>
	string getNome(string s)
		//2020-10-05, PJ
		//se existir #, devolve a parte do nome; senão, devolve vazio
		//ex. de string que chega:"Ana#18"
	{
		int p = s.find("#");//em que posição aparece o separador #?
		if (p < 0)//não encontrou o separador #
			return "";
		else

			return s.substr(0, p); //do início até antes de #, ou seja, "Ana"
	}

	/// <summary>
	/// Extrai a idade da string que vem do ficheiro de texto
	/// </summary>
	/// <param name="s"></param>
	/// <returns></returns>
	int getIdade(string s)//Ana#12\n
		//2020-10-05, PJ
		//se existir #, devolve a parte da idade; senão, devolve -1
		//ex de string que chega:"Ana#18"
		//NOTA 1: s.substr(p+1)) --> da posição seguinte a # até ao fim da string,
		//ou seja, "18"
		//NOTA 2: stoi () --> convert string to int; ou seja "18" --> 18
	{
		int p = s.find("#");//em que posição aparece o separador #?
		if (p < 0)//não encontrou o separador #
			return -1;

		else
			return stoi(s.substr(p + 1));
	}

	/// <summary>
	/// Verifica se substring existe em string ("ui" existe em "Rui"? Sim...)
	/// </summary>
	/// <param name="s"></param>
	/// <param name="subs"></param>
	/// <returns></returns>
	bool ExisteSubstring(string s, string subs)
	{
		//retorna true se a substring existir;
		//falso, no caso oposto
		if (s.find(subs) < 1000) //1000?! há que mudar isto
		{
			return true;
		}
		else
		{
			return false;
		}
	}
};

// ##################################################### PEQUENAS FUNÇÕES COMPLEMENTARES
void intermitencia(int t)
{
	cout << "."; Sleep(t); cout << "."; Sleep(t);
	cout << "."; Sleep(t); cout << "."; Sleep(t);
	cout << "."; Sleep(t); cout << "."; Sleep(t);
	cout << "."; Sleep(t);
}
void beep_erro(char op)
{
	if (op != 27)
	{
		cout << "Opcao incorreta!";
		Beep(440, 1000); //frequência, tempo
		Sleep(500); //tempo
	}
}
void desenha_menu()
{
	system("cls");
	cout << "\n";
	cout << "  Exercício prático - algoritmos diversos, com ficheiro de texto,\n";
	cout << "  funcões, strings; eventualmente classe, objeto, método ...\n\n" << endl;
	cout << "  L - Listar ficheiro                  D - Deletar ficheiro\n";
	cout << "  N - Escrever No início (overwrite)   A - Acrescentar nome no fim \n";
	cout << "  S - Substituir nome no ficheiro      P - Procurar nome no ficheiro\n";
	cout << "  Z - InicialiZa ficheiro com 16 nomes C - Contar nomes no ficheiro \n";
	cout << "  J - aJuda\n";
	cout << "  1 - Contar ocorrência de certo nome\n";
	cout << "  2 - Inserir novo nome no início do ficheiro\n";
	cout << "  3 - Listar nomes que tenham mais de 18 anos          4 - verificar nome, se existir colocar na lista 1 e os outros na lista 2, apresentar as tres listas\n";
	cout << " --------------------------------------EXERCÍCIOS COM A CLASSE OPERACAO: ----\n";
	cout << "  5 - Inicializar com 16 nomes e respetivas idades\n";
	cout << "  6 - Contar certa substring em todas os nomes do ficheiro\n";
	cout << "  7 - Listar nomes e as idades (idade entre parêntesis) \n";
	cout << "  8 - Ler 2 nomes; se existirem informa qual o mais velho\n";
	cout << "  9 - verificar nome, se existir colocar na lista 1 e os outros na lista 2, apresentar as tres listas sem utilizar a classe Operacao    m - ?\n";
	cout << " --------------------------------------EXERCÍCIO PARA AVALIAÇÃO FINAL: ------\n";
	cout << "  X (exercício 1 de avaliação) \n";
	cout << "  Y (exercício 1 de avaliação) \n";
	cout << "  Z (exercício 1 de avaliação) \n";
	cout << "\n";
	cout << "  ESC - sair\n";
}
void fCasoAAjuda()
{
	int i;
	for (i = 7; i >= 1; i--)
	{
		system("cls");
		cout << "\n\n\n\n\n\n\t" << "ah!... faça mas é os algoritmos!";
		cout << "\n\n\n\n\t";
		cout << "  " << i << "...";
		Sleep(600);
	}
}
void fCasoZInicializaFicheiroCom16()
{
	//podíamos omitir o modo, porque out é o caso omisso
	ofstream fp("lista.txt", ofstream::out);

	fp << "Ana Rita Cunha" << "\n";
	fp << "Bela Costa Silva" << "\n";
	fp << "Carlos Alberto Costa" << "\n";
	fp << "Carlos Serafim Ferreira" << "\n";
	fp << "Daniel Bastos Gomes" << "\n";
	fp << "Diogo Silva Ferraz" << "\n";
	fp << "Elvira Gomes Pendes" << "\n";
	fp << "Fernanda Maria Silva" << "\n";
	fp << "Fernando Gomes Barros" << "\n";
	fp << "Gilherme Alexandre Barros" << "\n";
	fp << "Hilda Fonseca Silva" << "\n";
	fp << "José Manuel Carvalho" << "\n";
	fp << "José Alberto Gomes" << "\n";
	fp << "Maria Silvéria Bastos" << "\n";
	fp << "Anabela Bastos Torres" << "\n";
	fp << "Teodoro Armando Matos" << "\n";
	fp.close();

	cout << "Inicializado!"; intermitencia(100);
}
void fCasoZInicializaFicheiroCom16Nomese16Idades()
{
	//podíamos omitir o modo, porque out é o caso omisso
	ofstream fp("lista.txt", ofstream::out);

	fp << "Ana Rita Cunha#18" << "\n";
	fp << "Bela Costa Silva#19" << "\n";
	fp << "Carlos Alberto Costa#17" << "\n";
	fp << "Carlos Serafim Ferreira#17" << "\n";
	fp << "Daniel Bastos Gomes#19" << "\n";
	fp << "Diogo Silva Ferraz#20" << "\n";
	fp << "Elvira Gomes Pendes#23" << "\n";
	fp << "Fernanda Maria Silva#16" << "\n";
	fp << "Fernando Gomes Barros#17" << "\n";
	fp << "Gilherme Alexandre Barros#19" << "\n";
	fp << "Hilda Fonseca Silva#20" << "\n";
	fp << "José Manuel Carvalho#18" << "\n";
	fp << "José Alberto Gomes#18" << "\n";
	fp << "Maria Silvéria Bastos#19" << "\n";
	fp << "Anabela Bastos Torres#17" << "\n";
	fp << "Teodoro Armando Matos#16" << "\n";
	fp.close();

	cout << "Inicializado!"; intermitencia(100);
}
void fCasoLListarNomes()
{
	system("cls");
	string s;
	ifstream fp("lista.txt"); //


	if (!fp) //n�o � apontador? � porque correu mal...n�o existe!
	{
		cout << "Ficheiro vazio ou inexistente!";
	}
	else
	{
		while (getline(fp, s)) //traz linha do ficheiro para a string local
		{
			cout << s << endl;
		}
		fp.close(); //boas pr�ticas: n�o precimamos mais?  fechamos o recurso!
	}
	intermitencia(300);
}
void CaseC();// contar os nomes no ficheiro para chamar a funçao contar
void caseD();// deletar o ficheiro
void caseN(); // escrever no inicio (overwrite)
void caseA(); // acrescentar nome no fim
void caseP(); // procurar nome no ficheiro
void case1(); // contar ocorrencia de certo nome
void case2(); // inserir novo nome no inicio do ficheiro
void CaseS(); // substituir nome no ficheiro
void case6(); // contar certa substring em todas os nomes do ficheiro
void case7(); // listar nomes e as idades (idade entre parêntesis)
void case8(); // ler 2 nomes se existirem e dizer qual o mais velho
void case3(); // listar nomes que tenham mais de 18 anos
void case4(); // verificar nome, se existir colocar na lista 1 e os outros na lista 2, apresentar as tres listas
void case9(); // verificar nome, se existir colocar na lista 1 e os outros na lista 2, apresentar as tres listas sem utilizar a classe Operacao

// ##################################################### FUNÇÃO PRINCIPAL OU MAIN
int main()
{
	//locale::global(std::locale(""));
	//1252 é o codepage LATIN1 que parece funcionar para nós (Portugal)
	//1253 Greek, 1255 Hebrew, etc...
	SetConsoleOutputCP(1252);
	SetConsoleCP(1252);
	char op;
	//string nome; string s; string nomeaprocurar, nomenovo;
	int i;

	SetConsoleTitle(TEXT("	    - TEXT FILE OPERATIONS - "));

	//remove("lista.txt");
	//ofstream fpapp("lista.txt");
	//fpapp.close();
	do
	{
		desenha_menu();
		op = _getch();
		switch (op)
		{
			case 'l': case 'L':fCasoLListarNomes();break;
			case 'z': case 'Z':fCasoZInicializaFicheiroCom16();break;
			case'5': fCasoZInicializaFicheiroCom16Nomese16Idades(); break;
			case 'j': case'J':fCasoAAjuda(); break;
			case 'c': case 'C':CaseC(); break;
			case 'd': case 'D':caseD(); break;
			case 'n': case 'N':caseN(); break;
			case 'a': case 'A':caseA(); break;
			case 'p': case 'P':caseP(); break;
			case '1': case1(); break;
			case '2': case2(); break;
			case 's':case 'S': CaseS(); break;
			case '6': case6(); break;
			case '7': case7(); break;
			case '8': case8(); break;
			case '3': case3(); break;
			case '4': case4(); break;
			case '9': case9(); break;
			//case 'x': case 'X': break;
			//case 'y': case 'Y': break;
			//case 'z': case 'Z': break;
			


			default: // -------------------------------------------- default
				{ beep_erro(op); } 
		}
	} while (op != 27);

	cout << "\tAté breve.\n\n\n"; intermitencia(50);
}

// ##################################################### FUNÇÕES A DESENVOLVER PELO ALUNO


//ex C contar nomes no ficheiro
void CaseC()
{
	system("cls");
	string s;
	int contador = 0;
	ifstream fp("lista.txt"); // ifstream para ler ficheiro é uma classe.
	if (!fp)// ocorreu mal e nao existe.
	{
		cout << " O ficheiro esta vazio ou nao existe! " << endl;

	}
	else{
		while (getline(fp, s)) //traz linha do ficheiro para a string local

			contador++;
	}
	fp.close(); //boas praticas fechar o recurso!
	cout << " O ficheiro tem " << contador << " nomes. " << endl;
	intermitencia(300);
	
	
}
// ex D deletar o ficheiro
void caseD()
{
	system("cls");
	int r;
	r= remove("lista.txt");

	if (r == 0) {
		cout << r << " Ficheiro eliminado com sucesso! " << endl;
	}
	else {
		cout<< r << " Erro ao eliminar o ficheiro! " << endl;
	}
	intermitencia(300);
}
// ex N escrever no inicio (overwrite)
void caseN() 
{
	system("cls");
	string nome;
	ofstream fp("lista.txt", ofstream::out); //ofstream para escrever ficheiro é uma classe.
	if (!fp)// nao funcionou
	{
		cout << " o ficheiro nao existe! " << endl;

	}
	else
	{
		cout << " Escreva o nome a inserir no inicio do ficheiro: " << endl;
		getline(cin, nome);
		fp << nome << endl;
		fp.close(); //boas praticas fechar o recurso!
		intermitencia(300);
	}
}
// ex A acrescentar nome no fim
void caseA()
{
	system("cls");
	string nome;
	ofstream fp("lista.txt", ofstream::app); //ofstream para escrever ficheiro é uma classe. motifica a lista
	
	cout << " Inserir nome: " << endl;
	getline(cin, nome); //ler a linha toda com espaços
	fp << nome << endl; // incluir o nome no ficheiro
	fp.close(); //boas praticas fechar o recurso!

	cout << "Nome inserido com sucesso! " << endl;
	intermitencia(300);
}
// ex P procurar nome no ficheiro
bool ExisteNome(string nome)
{
	bool encontrado = false;
	string nomeNoFicheiro;
	ifstream fp("lista.txt");
	while (getline(fp, nomeNoFicheiro))
	{
		if (nomeNoFicheiro == nome)
		{
			encontrado = true;
			break;
		}
	}
	return encontrado;
}
void caseP()
{
	system("cls");
	string nome;
	cout << " Escreva o nome a procurar no ficheiro: " << endl;
	getline(cin, nome);
	
	if (ExisteNome(nome) == true)
	{
		cout << nome <<" Existe! " << endl;
	}
	else
	{
		cout << nome<<" Nao existe! " << endl;
	}
	intermitencia(300);
}
int contarNome(string nome)
{
	int contador = 0;
	string nomeNoFicheiro;
	ifstream fp("lista.txt");
	while (getline(fp, nomeNoFicheiro))
	{
		if (nomeNoFicheiro == nome)
		{
			contador++;
		}
	}
	return contador;
}
void case1() // contar ocorrencia de certo nome
{
	system("cls");
	string nome;
	cout << " Escreva o nome a procurar no ficheiro: " << endl;
	getline(cin, nome);

	int vezes = contarNome(nome);
	if (vezes > 0)
	{
		cout << nome << " Existe " << vezes << " vezes! " << endl;
	}
	else
	{
		cout << nome << " Nao existe! " << endl;
	}
	intermitencia(300);
}//
void case2() // inserir novo nome no inicio da lista.txt
{
	system("cls");
	ifstream fp("lista.txt");
	ofstream ftp("listat.txt", ofstream::out);
	string nome;
	string s;
	cout << " Insira um nome: " << endl;
	getline(cin, nome);
	ftp << nome << "\n";
	while (getline(fp, s))
	{
		ftp << s << "\n";
	}
	fp.close();
	ftp.close();
	int r = remove("lista.txt");
	rename("listat.txt", "lista.txt");

	cout << "Nome inserido com sucesso! " << endl;
	intermitencia(300);
}
void CaseS() // substituir um nome no ficheiro
{
	system("cls");
	ifstream fp("lista.txt");
	ofstream ftp("listat.txt", ofstream::out);
	string nome;
	string s;
	string novoNome;
	cout << " escreva o nome para substituir: " << endl;
	getline(cin, nome);
	cout << " escreva o novo nome: " << endl;
	getline(cin, novoNome);
	while (getline(fp, s))
	{
		if(s == nome)
		{
			ftp << novoNome << "\n";

		}
		else
		{
			ftp << s << "\n";
		}

	}
	fp.close();
	ftp.close();
	int r = remove("lista.txt");
	rename("listat.txt", "lista.txt");
	cout << "Nome substituido com sucesso! " << endl;
	intermitencia(300);

}
void case6() // contar certo substring e aparecer em cada novo
{
	system("cls");
	Operacao op;
	string s;
	string subs;
	int contador = 0;
	cout << "Escreva qual parte do nome quer procurar: " << endl;
	getline(cin, subs);
	ifstream fp("lista.txt"); // ler o ficheiro lista.txt
	if (!fp)// nao existe
	{
		cout << " O ficheiro esta vazio ou nao existe: " << endl;

	}
	else
	{
		while (getline(fp, s))
		{
			if (op.ExisteSubstring(s, subs) == true)
			{
				contador++;
				cout << s << endl;
			}
		}
	}
	fp.close(); //boas praticas fechar o recurso!
	cout << " A parte do nome " << subs << " existe " << contador << " vezes. " << endl;
	intermitencia(400);
}
void case7()// listar nomes e idades, idade entre parentesis
{
	system("cls");
	Operacao op;
	string s;
	ifstream fp("lista.txt"); // para ler o ficheiro lista.txt
	if (!fp) // nao existe
	{

		cout << " O ficheiro esta vazio ou nao existe: " << endl;
	}
	else
	{
		while (getline(fp, s))
		{
			cout << op.getNome(s) << " (" << op.getIdade(s) << " anos) " << endl;
		}
	}
	fp.close();
	intermitencia(300);
}
bool existeNomeComIdade(string nome, int idade)
{
	bool encontrado = false;
	string nomeNoFicheiro;
	ifstream fp("lista.txt");
	while (getline(fp, nomeNoFicheiro))
	{
		Operacao op;
		if (op.getNome(nomeNoFicheiro) == nome && op.getIdade(nomeNoFicheiro) == idade)
		{
			encontrado = true;
			break;
		}

	}
	return encontrado;
}
void case8()// ler 2 nomes se existirem e dizer qual o mais velho
{
	system("cls");
	Operacao op;
	string nome1, nome2;
	int idade1 = -1, idade2 = -1;
	string s;
	ifstream fp("lista.txt"); // para ler o ficheiro lista.txt
	if (!fp) // nao existe
	{
		cout << " O ficheiro esta vazio ou nao existe: " << endl;
	}
	else
	{
		cout << " Escreva o primeiro nome: " << endl;
		getline(cin, nome1);
		cout << " Escreva o segundo nome: " << endl;
		getline(cin, nome2);
		while (getline(fp, s))
		{
			if (op.getNome(s) == nome1)
			{
				idade1 = op.getIdade(s);
			}
			if (op.getNome(s) == nome2)
			{
				idade2 = op.getIdade(s);
			}

		}
	}
	if (idade1 == -1)
	{
		cout << nome1 << " Nao existe! " << endl;
	}
	else
	{
		cout << nome1 << " tem " << idade1 << " anos. " << endl;
	}
	if (idade2 == -1)
	{
		cout << nome2 << " Nao existe! " << endl;
	}
	else
	{
		cout << nome2 << " tem " << idade2 << " anos. " << endl;
	}
	if (idade1 != -1 && idade2 != -1)
	{
		if (idade1 > idade2)
		{
			cout << nome1 << " e mais velho(a) que " << nome2 << endl;
		}
		else if (idade2 > idade1)
		{
			cout << nome2 << " e mais velho(a) que " << nome1 << endl;
		}
		else
		{
			cout << nome1 << " e " << nome2 << " tem a mesma idade. " << endl;
		}
	}
	fp.close();
	intermitencia(300);


}
void case3() // listar nomes que tenham mais de 18 anos
{
	system("cls");
	Operacao op;
	string s;
	ifstream fp("lista.txt"); // para ler o ficheiro lista.txt
	if (!fp) {
		cout << " O ficheiro esta vazio ou nao existe: " << endl;
	}
	else {
		while (getline(fp, s)) {
			if (op.getIdade(s) > 18) {
				cout << op.getNome(s) << endl;
			}
		}
	}

	fp.close();
	intermitencia(300);
}
void case4() // verificar nome, se existir colocar na lista 1 e os outros na lista 2, apresentar as tres listas
{
	system("cls");
	Operacao op;
	string s;
	string nome;
	ifstream fp("lista.txt"); // para ler o ficheiro lista.txt
	ofstream ftp("listanomeexiste.txt", ofstream::out);
	ofstream ftp2("listanomeexistenot.txt", ofstream::out);
	if (!fp)
	{
		cout << " O ficheiro esta vazio ou nao existe: " << endl;
	}
	else
	{
		cout << " Escreva o nome a procurar: " << endl;
		getline(cin, nome);
		while (getline(fp, s))
		{
			if (s == nome)
			{
				ftp << nome << "\n";
			}
			else
			{
				ftp2 << s << "\n";
			}
		}
	}
	fp.close();
	ftp.close();
	ftp2.close();
	ifstream fpx("listanomeexiste.txt");
	ifstream fpx2("listanomeexistenot.txt");

	string s1, s2;
	cout << " Lista de nomes que existem: " << endl;
	while (getline(fpx, s1))
	{
		cout << s1 << endl;
	}
	fpx.close();
	cout << " Lista de nomes que nao existem: " << endl;
	while (getline(fpx2, s2))
	{
		cout << s2 << endl;
	}
	fpx2.close();
	intermitencia(300);
}
void case9() //verificar nome, se existir colocar na lista 1 e os outros na lista 2, apresentar as tres listas sem utilizar a classe Operacao
{
	system("cls");
	string s;
	string nome;
	ifstream fp("lista.txt"); // para ler o ficheiro lista.txt
	ofstream ftp("listanomeexiste.txt", ofstream::out);
	ofstream ftp2("listanomeexistenot.txt", ofstream::out);
	if (!fp) {
		cout << " O ficheiro esta vazio ou nao existe: " << endl;

	}
	else 
	{
		cout << "Escreva o nome que deseja: " << endl;
		getline(cin, nome);
		while (getline(fp, s)) 
		{
			if (nome == s) 
			{
				ftp << nome << "\n";
			}
			else 
			{
				ftp2 << s << "\n";
			}
		}

	}
	fp.close();
	ftp.close();
	ftp2.close();
	ifstream fpx("lista1.txt");
	while(getline(fpx,s))
	{
		cout << nome << endl;
	}
	cout << "lista1.txt \n " << endl;


	ifstream fpx2("lista2.txt");
	while (getline(fpx2, s))
	{
		cout << s << endl;
	}
	cout << "lista2.txt \n " << endl;
	fpx.close();
	fpx2.close();
	intermitencia(300);



}
