#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

class Furniture
{
    protected:
        string material;
        int size;
    public:
        Furniture(string m, int s) : material(m), size(s) {};

        virtual double price() = 0;

        virtual ~Furniture() {};
};

class Chair: public Furniture
{
    public:
        Chair(string m, int s) : Furniture(m, s) {};
    
        double price() override
        {
            if (material == "wood")
            {
                return size * 5;
            }
            else if (material == "metal")
            {
                return size * 10;
            }
            else
            {
                return size * 1;
            }
        }
};

class Table: public Furniture
{
    public:
        Table(string m, int s) : Furniture(m, s) {};
    
        double price() override
        {
            if (material == "wood")
            {
                return size * 15;
            }
            else if (material == "metal")
            {
                return size * 35;
            }
            else
            {
                return size * 20;
            }
        }
};

class Sofa: public Furniture
{
    public:
        Sofa(string m, int s) : Furniture(m, s) {};

        double price() override
        {
            if (material == "fabric")
            {
                return size * 25;
            }
            else if (material == "leather")
            {
                return size * 40;
            }
            else
            {
                return size * 20;
            }
        }
};

int A1_8()
{
    vector<Furniture*> furnitureList;

    furnitureList.push_back(new Chair("wood", 10));
    furnitureList.push_back(new Table("metal", 35));
    furnitureList.push_back(new Table("wood", 35));
    furnitureList.push_back(new Sofa("fabric", 20));
    furnitureList.push_back(new Sofa("leather", 15));
    furnitureList.push_back(new Sofa("cheap_fabric", 20));

    for (Furniture* furniture : furnitureList)
    {
        cout << "Price: " << furniture->price() << endl;
    };

    for (Furniture* furniture : furnitureList)
    {
        delete furniture;
    }

    return 0;
}
