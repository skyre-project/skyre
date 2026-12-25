// name: BSTArrayBase_FindMatchingIndex  // src: GUESS (confidence: low) (linear scan over count at +0x10 with 0x48 stride, returns first matching index or -1; the caller is )
// Returns index of first element (stride 0x48 at *(a1)) for which sub_140632c40(elem, a2) is true, else -1.
#include "array_element.h"
#include "types/_nested.h"

namespace {
// Struct_14062a8b0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14062a8b0_data_el {
    unsigned char unk00[0x48];  // 00
};
}
extern "C" unsigned char SaveCharacterID_Equal(void* a, void* b);  // 140632c40

extern "C" unsigned int sub_14062a8b0(clib::BSTArray<void>* list /* src: GUESS (medium) */, char* target /* src: GUESS (low) */) {
    unsigned int count = list->size;  // src: GUESS (medium) element count at offset 0x10
    unsigned int index = 0;  // src: GUESS (high) loop index
    unsigned int found = 0xFFFFFFFF;  // src: GUESS (high) -1 sentinel for not found
    if (count) {
        do {
            if (found != 0xFFFFFFFF) break;  // stop at first match
            if (SaveCharacterID_Equal(ARRAY_ELEMENT(Struct_14062a8b0_data_el, list->data, index), target)) found = index;  // src: GUESS (low)
            index++;
        } while (index < count);
    }
    return found;  // src: GUESS (low)
}
