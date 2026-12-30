// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (destroys elements [index, index+count, shifts tail via memmove helper, decrements count at +0x10)
// sub_1406302d0: resize/erase-range helper over a 0x48-stride array with 32-bit count at +0x10
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1406302d0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406302d0_data {
    unsigned char _pad_0[0x18];
    unsigned char map[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406302d0_data) == 0x20, "Struct_1406302d0_data layout");
}
struct BSStringPool__Entry;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" __int64 BSTHashMap_dtor_2bf20(void* p);  // 14062bf20

extern "C" __int64 sub_1406302d0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int size = array->size;  // src: GUESS (medium) element count at +0x10
    u64 index64 = index;  // src: GUESS (low) widened index
    Struct_1406302d0_data* data = (Struct_1406302d0_data*)array->data;  // src: GUESS (medium) element buffer pointer
    __int64 result;  // src: GUESS (low) return value of last destructor call
    if (count == size) {
        // Clearing the whole array: destroy every element, then reset the count.
        if (data) {
            if (size) {
                char* elem = (char*)&data->map;  // src: GUESS (medium) first element field
                size_t remaining = size;  // src: GUESS (medium) loop counter
                do {
                    BSFixedString_Release(elem + 0x28);
                    result = BSTHashMap_dtor_2bf20(elem);
                    elem += 0x48;
                    --remaining;
                } while (remaining);
            }
            array->size = 0;
        }
    } else {
        char* elem = (char*)&((unsigned long long*)data)[index64 + 8 * index64 + 3];  // src: GUESS (medium) element at index
        if (count) {
            // Destroy the erased range before shifting the tail down.
            unsigned __int64 remaining = count;  // src: GUESS (medium) loop counter
            do {
                BSFixedString_Release(elem + 0x28);
                BSTHashMap_dtor_2bf20(elem);
                elem += 0x48;
                --remaining;
            } while (remaining);
            size = array->size;
            data = (Struct_1406302d0_data*)array->data;
        }
        BSTArrayBase_MoveItems(&array->size, data, index, index + count,
                               size - index - count, 0x48);
        array->size -= count;
    }
    return result;
}
