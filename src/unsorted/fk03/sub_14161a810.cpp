// name: GetActiveElementResult  // src: GUESS (confidence: low) (indexes a pointer array by the int at +0x80, returns the virtual call at slot 0x88 on that element)
// sub_14161a810: dispatches vfunc +0x88 on the active element at [this+0xA0][*(int*)(this+0x80)] if the span is non-empty.
#include "types/UI_ScrollingList.h"
#include <stdint.h>

namespace {
// Struct_14161a810_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161a810_elem {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_14161a810_elem) == 0x90, "Struct_14161a810_elem layout");
}

extern "C" void* sub_14161a810(UI_ScrollingList* list /* src: GUESS (medium) */) {
    void*** begin = (void***)list->entriesBegin;
    void*** end = (void***)list->entriesEnd;
    if (end - begin != 0) {
        void** elem = begin[list->selectedIndex];
        Struct_14161a810_elem* table = *(Struct_14161a810_elem**)elem;  // the object's table of functions
        return ((void* (*)(void*))table->unk88)(elem);
    }
    return 0;
}
