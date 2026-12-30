// name: hkAlgorithm::quickSortRecursive_140b4bec0  // src: GUESS (confidence: medium) (quick sort of constraint pointers by the number at +0x68, then the other entity's id at +0x13C)
// sub_140b4bec0 - quicksort of an array of object pointers (primary key +0x68, secondary XOR-decoded key's +0x13c)

namespace {
// Struct_keyOf_unk30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_keyOf_unk30 {
    unsigned char _pad_0[0x13C];
    unsigned int unk13C;  // 13C
};
}

namespace {
// Struct_keyOf_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_keyOf_a0 {
    unsigned char _pad_0[0x28];
    long long unk28;                    // 28
    long long unk30;                    // 30
    unsigned char _pad_38[0x30];
    unsigned int unk68;  // 68
};
}
namespace {
__forceinline unsigned int keyOf(long long obj, long long k) {
    return ((Struct_keyOf_unk30*)(k ^ ((Struct_keyOf_a0*)obj)->unk28 ^ ((Struct_keyOf_a0*)obj)->unk30))->unk13C;
}
__forceinline bool less(long long a, long long b, long long k) {
    unsigned int fa = ((Struct_keyOf_a0*)a)->unk68;
    unsigned int fb = ((Struct_keyOf_a0*)b)->unk68;
    return fa < fb || (fa == fb && keyOf(a, k) < keyOf(b, k));
}
}

extern "C" long long sub_140b4bec0(long long table /* src: GUESS (medium) */, int a2, int last /* src: GUESS (medium) */, long long lessCtx /* src: GUESS (medium) */) {
    long long* arr = (long long*)table;
    long long j = last;
    for (;;) {
        int lo = a2;
        int hi = last;
        long long i = a2;
        long long pivot = arr[((long long)(a2 + last)) >> 1];
        do {
            while (less(arr[i], pivot, lessCtx)) {
                ++lo;
                ++i;
            }
            while (less(pivot, arr[j], lessCtx)) {
                --hi;
                --j;
            }
            if (j < i)
                break;
            if (j != i) {
                long long t = arr[j];
                arr[j] = arr[i];
                arr[i] = t;
            }
            --hi;
            --j;
            ++lo;
            ++i;
        } while (i <= j);
        if (a2 < hi)
            j = sub_140b4bec0(table, a2, hi, lessCtx);
        if (lo >= last)
            break;
        a2 = lo;
        j = last;
    }
    return j;
}
