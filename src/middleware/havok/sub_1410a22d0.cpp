// name: hkAlgorithm::bubbleSort  // src: GUESS (confidence: medium) (bubble sort of 0x190-byte items with a comparison function)
// Sorts an array with the comparison function given: neighbours in the wrong order change places until a whole pass
// finds nothing to do.
namespace {
struct Item {
    __declspec(align(16)) unsigned char unk0[0x190];
};
typedef bool IsLess(const Item* a, const Item* b);
}

extern "C" void sub_1410a23c0(Item* self, const Item* other);  // copy constructor
extern "C" void sub_1410a2610(Item* self, const Item* other);  // operator=

extern "C" void sub_1410a22d0(Item* items, int count, IsLess* isLess) {
    bool swapped = true;
    for (int pass = 1; pass < count && swapped; ++pass) {
        swapped = false;
        for (int i = 0; i < count - pass; ++i) {
            if (!isLess(&items[i + 1], &items[i]))
                continue;
            Item moved;
            sub_1410a23c0(&moved, &items[i + 1]);
            sub_1410a2610(&items[i + 1], &items[i]);
            sub_1410a2610(&items[i], &moved);
            swapped = true;
        }
    }
}
