// name: CompareWeightsDescending  // src: GUESS (confidence: medium) (order of the numbers at +4, the larger first, the shape qsort wants)
// Orders two entries by weight, the heaviest first.
namespace {
struct WeightedEntry {  // src: SHAPE
    unsigned int unk00;
    float weight;  // 04  src: GUESS (medium)
};
}

extern "C" int sub_140f08d00(const WeightedEntry* a, const WeightedEntry* b) {
    if (a->weight > b->weight)
        return -1;
    return b->weight > a->weight;
}
