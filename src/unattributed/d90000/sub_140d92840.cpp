// name: IndexedIterator::IndexedIterator  // src: GUESS (confidence: low) (stores container at *out, clamps a lookup index to count-1, returns out like a constructor)
// sub_140d92840: stores a1 into *a2, writes clamped index (or 0) to a2[1], returns a2

namespace {
// Struct_140d92840_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d92840_container {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d92840_container) == 0x10, "Struct_140d92840_container layout");
}

namespace {
// Struct_140d92840_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d92840_out {
    void* array;                        // 00  src: GUESS (medium)
    long long index;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d92840_out) == 0x10, "Struct_140d92840_out layout");
}
extern "C" long long GRangeDataArray_FindNearestRangeIndex(void* a, long long b);  // 140d914f0

extern "C" void* sub_140d92840(Struct_140d92840_container* container /* src: GUESS (medium) */, Struct_140d92840_out* out /* src: GUESS (medium) */, long long key /* src: GUESS (low) */) {
    long long index = GRangeDataArray_FindNearestRangeIndex(container, key);  // src: GUESS (medium)
    out->array = container;
    if (index >= 0) {
        unsigned long long count = container->count;  // src: GUESS (medium)
        if ((unsigned long long)index < count)
            out->index = index;
        else
            out->index = (long long)(count - 1);
        return out;  // src: GUESS (low)
    }
    out->index = 0;
    return out;  // src: GUESS (low)
}
