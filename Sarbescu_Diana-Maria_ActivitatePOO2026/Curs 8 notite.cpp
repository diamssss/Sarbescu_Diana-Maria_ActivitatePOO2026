//
//#include <iostream>
//using namespace std;
//class GhiozdanExtensibil : public Ghiozdan //cand facem mostenire publica ins ca tot ceea ce mostenesc de la clasa parinte este public in clasa mea 
//{
//protected:
//private:
//	bool esteExtensibil;
//	int capacitateSuplimentara;
//public:
//	GhiozdanExtensibil():Ghiozdan()
//	{
//		this->esteExtensibil = true;
//		this->capacitateSuplimentara = 1;
//	}
//	GhiozdanExtensibil(const char* marca, int nrBuzunare, float greutate, int capacitate, bool esteExtensibil, int capSuplimentara) : Ghiozdan(marca, capacitate, , greutate, nrBuzunare)
//	{
//		this->esteExtensibil = esteRxtensibil;
//		this->capacitateSuplimentara = capSuplimentara;
//	}
//	GhiozdanExtensibil(bool esteExten, int capSuplimentara) :Ghiozdan("Marca", 20, 10, 3)
//	{
//		this->esteExtensibil = esteExten;
//		this->capacitateSuplimentara = capSuplimentara;
//	}
//	//~GhiozdanExtensibil()//duce direct in destructorul parinte
//	{
//
//	}
//	GhiozdanExtensibil& operator=(const GhiozdanExtensibil& g)
//	{
//		*this = g;
//		this->capacitateSuplimentara = g.capacitateSuplimentara;
//		this->esteExtensibil = g.esteExtensibil;
//	}
//};