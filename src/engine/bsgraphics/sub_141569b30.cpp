// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (erases a start/count range, clears size at +0x10 for full range, else shifts tail via memmove-like h)
// sub_141569b30 -- BSTArray<T,8>::erase-range(start, count): when the range covers the whole array just clear the size
// (+0x10); otherwise slide the tail down through sub_140ce0980 and shrink the size.

namespace {
// Struct_141569b30_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141569b30_array {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141569b30_array) == 0x18, "Struct_141569b30_array layout");
}
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" void sub_141569b30(Struct_141569b30_array* array /* src: GUESS (medium) */, int start /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    long long* sizeField = &array->count;  // src: GUESS (medium) -- size lives at +0x10
    if (count == (int)array->count) {
        // whole array removed: only clear the size when a data buffer exists
        if (array->entries != 0) {
            *(int*)sizeField = 0;
            return;
        }
    } else {
        BSTArrayBase_MoveItems(sizeField, (void*)array->entries, start, start + count, ((int)array->count - start) - count, 8);
        *(int*)sizeField = (int)*sizeField - count;
    }
}
