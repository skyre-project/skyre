// name: BSTArray_int_PushBackUnique  // src: GUESS (confidence: medium) (scans int array data at +0 and count at +0x10 for value, appends via sub_14017e070 if absent)
// sub_1402db830 -- add-unique: scan an int array (data at +0, count at +0x10) for *val; if none matches, append via sub_14017e070.

namespace {
// Struct_1402db830_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402db830_arr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402db830_arr) == 0x14, "Struct_1402db830_arr layout");
}
extern "C" void BSTArray_unsigned_int_Add(void*, void*);  // 14017e070
extern "C" void sub_1402db830(Struct_1402db830_arr* arr /* src: GUESS (medium) */, int* val /* src: GUESS (medium) */) {
    unsigned count = arr->count;  // src: GUESS (medium)
    int matchIdx = -1;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    if (count) {
        do {
            if (matchIdx != -1) return;
            unsigned next = index + 1;  // src: GUESS (low)
            matchIdx = index;
            if ((*(int**)arr)[index] != *val) matchIdx = -1;
            index = next;
        } while (index < count);
    }
    if (matchIdx == -1) BSTArray_unsigned_int_Add(arr, val);
}
