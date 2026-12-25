// name: LowerBoundInRange  // src: GUESS (confidence: medium) (binary search in part of an array of 16-byte items; gives the first place where the value can stand)
// Finds the first item in [start, end) of a sorted array that does not come before a value.
namespace {

struct Item {
    void* unk0[2];
};
struct Array {
    Item* items;  // 00
};
using IsLess = bool (*)(const Item* item, const void* value);

}  // namespace

extern "C" long long sub_140d8bdd0(const Array* array, long long start, long long end, const void* value, IsLess isLess) {
    long long left = end - start;
    while (left > 0) {
        long long half = left >> 1;
        long long middle = half + start;
        if (isLess(&array->items[middle], value)) {
            start = middle + 1;
            left -= half + 1;
        } else {
            left = half;
        }
    }
    return start;
}
