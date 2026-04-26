#include <vector>
#include <random>
#include <algorithm>
#include <ctime>

class DataGenerator {
public:
    std::vector<double> generateDataset(int size) {
        std::vector<double> dataset(size);
        std::mt19937 generator(static_cast<unsigned int>(std::time(0)));
        std::normal_distribution<double> distribution(100.0, 15.0);
        
        for (int i = 0; i < size; ++i) {
            dataset[i] = distribution(generator);
        }
        return dataset;
    }
};