#ifndef PRODUCT_SAMPLE_H
#define PRODUCT_SAMPLE_H
#include <string>
using namespace std;

struct ProductSample {
	int id;
	string name;
	int count_on_one_pallet;
	bool is_expiration_date;
	int shelf_life_days;
	double price_buy;
	double price_sale;
	
};
#endif