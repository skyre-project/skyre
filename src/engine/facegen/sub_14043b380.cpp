// name: FindEntryWhoseChainContainsGlobal  // src: GUESS (confidence: low) (loops array at +0x20 by count at +0x28, walks each entry's +8 chain for a fixed global)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14043b380_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043b380_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043b380_node) == 0x10, "Struct_14043b380_node layout");
}

namespace {
// Struct_14043b380_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043b380_self {
    unsigned char _pad_0[0x20];
    void* extraData;                        // 20  src: GUESS (medium)
    unsigned short count;               // 28  src: GUESS (low)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_14043b380_self) == 0x30, "Struct_14043b380_self layout");
}

extern "C" char DAT_1431e1118[];

extern "C" void* sub_14043b380(Struct_14043b380_self* self /* src: GUESS (medium) */) {
    void* result = 0;  // src: GUESS (medium) first entry whose chain hits DAT_1431e1118
    unsigned short count;  // src: GUESS (medium) element count at +0x28
    unsigned short index;  // src: GUESS (high) loop index
    char* entry;  // src: GUESS (medium) current array element
    Struct_14043b380_node* node;  // src: GUESS (medium) walks the chain at +0x8 of each node
    bool found;  // src: GUESS (medium)
    if (!self)
        return 0;
    count = self->count;
    if (!count)
        return 0;
    index = 0;
    do {
        if (index >= count)
            break;
        entry = ((char**)(self->extraData))[index];  // array at +0x20
        if (entry) {
            node = (Struct_14043b380_node*)(*(void* (**)(void*, void*))(*(char**)entry + 0x10))(entry, result);
            if (node) {
                while ((char*)node != BSFaceGenAnimationData_ms_RTTI) {
                    node = (Struct_14043b380_node*)node->next;
                    if (!node)
                        goto LABEL_9;
                }
                found = true;
            } else {
            LABEL_9:
                found = false;
            }
            result = 0;
            if (found)
                result = entry;
        }
        ++index;
    } while (!result);
    return result;
}
