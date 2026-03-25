#include <iostream>
#include <iomanip>
#include <sstream>
#include <string>
#include "list/listheader.h"
#include "list/XArrayListDemo.h"
#include "list/DLinkedListDemo.h"
// #include "ann/xtensor_lib.h"
// #include "ann/funtions.h"
// #include "ann/dataset.h"
// #include "ann/dataloader.h"

using namespace std;



  
// void dataloadertc1(){
//     xt::random::seed(10);
//     xt::xarray<double> X = xt::random::randn<double>({105, 10, 10});
//     xt::xarray<int> t = xt::ones<int>({105});
//     TensorDataset<double, int> ds(X, t);
//     cout << ds.len() << endl;
//     DataLabel<double, int> item = ds.getitem(0);
//     cout << item.getData() << endl;
//     cout << item.getLabel() << endl;
// }

// void dataloadertc2(){
//     xt::random::seed(10);
//     xt::xarray<double> X = xt::random::randn<double>({105, 10, 10});
//     xt::xarray<int> t = xt::ones<int>({105});
//     TensorDataset<double, int> ds(X, t);
//     cout << ds.len();
//     cout << xt::adapt(ds.get_data_shape()) << endl;
//     cout << xt::adapt(ds.get_label_shape()) << endl;
// }

	
// void dataloadertc3(){
//     xt::random::seed(10);
//     xt::xarray<double> X = xt::random::randn<double>({105, 10, 10});
//     xt::xarray<int> t = xt::ones<int>({105});
//     TensorDataset<double, int> ds(X, t);
//     DataLoader<double, int> loader(&ds, 10, false);
//     auto it = loader.begin();
//     it++;
//     cout << xt::adapt((*it).getData().shape()) << endl;
//     cout << xt::adapt((*it).getLabel().shape()) << endl;
//     cout << xt::adapt((*(++it)).getData().shape()) << endl;
//     cout << xt::adapt((*(++it)).getLabel().shape()) << endl;
// }

// void dataloadertc4(){
//     xt::random::seed(10);
//     xt::xarray<double> X = xt::random::randn<double>({105, 10, 10});
//     xt::xarray<int> t = xt::ones<int>({105});
//     TensorDataset<double, int> ds(X, t);
//     DataLoader<double, int> loader(&ds, 10, false);
//     for(auto it = loader.begin(); it != loader.end(); it++){
//         cout << ((*it).getData().shape()[0]) << endl;
//         cout << ((*it).getLabel().shape()[0]) << endl;
//     }
// }
int main(int argc, char** argv) {
    cout << "----Asignment 1----";
    cout << endl;
    DLinkedList<int> list1;
    for(int i = 0; i < 10; i++){
      list1.add(i);
    }
    DLinkedList<int> list2 = list1;
    list2.removeAt(3);
    cout << "list2: ";
    list2.println();
    cout << endl;
    cout << "list1: ";
    list1.println();
    cout << endl;


    return 0;
    
}

