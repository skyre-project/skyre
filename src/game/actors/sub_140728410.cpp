// name: ForEachInIndexedList  // src: GUESS (confidence: low) (walks a per-index array via self->owner+0x288, calls visitor per entry until non-1 returned)
#include "types/PerkEntryVisitor.h"
#include <windows.h>

namespace {
// Struct_140728410_list_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140728410_list_el {
    void** entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];         // 14
};
}

namespace {
struct Struct_140728410_owner;
}

namespace {
// Struct_140728410_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140728410_owner {
    unsigned char _pad_0[0x288];
    void* list;  // 288  src: GUESS (low)
};
static_assert(sizeof(Struct_140728410_owner) == 0x290, "Struct_140728410_owner layout");
}

namespace {
// Struct_140728410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140728410_self {
    unsigned char _pad_0[0x8];
    Struct_140728410_owner* middleHigh;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140728410_self) == 0x10, "Struct_140728410_self layout");
}

// Walks a per-index array inside self->owner->+0x288 and calls visitor on each entry until it returns something other than 1.
extern "C" void sub_140728410(Struct_140728410_self* self /* src: GUESS (high) */, unsigned char index /* src: GUESS (medium) */, char* visitor /* src: GUESS (medium) */) {
    Struct_140728410_owner* owner = self->middleHigh;  // src: GUESS (medium)
    if (owner) {
        char* list = (char*)owner->list;  // src: GUESS (medium)
        if (list) {
            if (index < 0x5C) {
                unsigned long long count = ((Struct_140728410_list_el*)list)[(size_t)index].count;  // src: GUESS (low)
                if ((unsigned int)count) {
                    void** cur = ((Struct_140728410_list_el*)list)[(size_t)index].entries;  // src: GUESS (low)
                    void** end = cur + count;  // src: GUESS (low)
                    for (; cur != end; ++cur) {
                        if (((unsigned int (*)(void*, void*))(*(const PerkEntryVisitor_vtbl**)visitor)->Visit)(visitor, *cur) != 1)
                            break;
                    }
                }
            }
        }
    }
}
