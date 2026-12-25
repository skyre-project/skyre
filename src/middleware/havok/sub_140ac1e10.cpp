// name: IsBefore  // src: GUESS (confidence: medium) (compares two numbers one after the other; a comparison for hkAlgorithm::sort)
// Whether one of two items comes first: by the first number, larger first; then by the second, larger first.
namespace {
struct Item {  // src: SHAPE
    unsigned long long unk00;
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

extern "C" bool* sub_140ac1e10(bool* result, const Item* a, const Item* b) {
    *result = a->unk08 == b->unk08 ? a->unk10 > b->unk10 : a->unk08 < b->unk08;
    return result;
}
