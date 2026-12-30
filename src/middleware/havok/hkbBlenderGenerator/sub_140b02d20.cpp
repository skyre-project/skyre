// name: hkAlgorithm::bubbleSort<short,LessThan>  // src: FO4_PDB (hkAlgorithm::bubbleSort<short,LessThan>, exact hash of the masked bytes, unique on both sides)
// sub_140b02d20 -- bubble sort of a short index array by a float key at obj+0x40
// (obj = table[index]); ascending by key, early-out when a pass makes no swap.

namespace {
// Struct_140b02d20_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b02d20_a {
    unsigned char _pad_0[0x40];
    float sortKey;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140b02d20_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b02d20_b {
    unsigned char _pad_0[0x40];
    float sortKey;  // 40  src: GUESS (medium)
};
}
extern "C" void sub_140b02d20(short* arr, int n, char** table) {
    int pass = 1;
    bool swapped = true;
    int m = n;
    if (1 < n) {
        do {
            if (!swapped) return;
            swapped = false;
            int lim = m - 1;
            for (int j = 0; j < lim; ++j) {
                short a = arr[j];
                short b = arr[j + 1];
                float ka = ((Struct_140b02d20_a*)table[a])->sortKey;
                float kb = ((Struct_140b02d20_b*)table[b])->sortKey;
                if (kb < ka) {
                    arr[j] = b;
                    arr[j + 1] = a;
                    swapped = true;
                }
            }
            ++pass;
            --m;
        } while (pass < n);
    }
}
