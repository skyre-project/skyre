// name: DebugText::FindEntryInChildList  // src: GUESS (confidence: low) (walks vtable-returned lists looking for sentinel DAT_14331c4c8, always returns 0)
// sub_141179d20: walks vtable-returned list from arg and a+0x30 list until DAT_14331c4c8; always returns 0.
#include <windows.h>
#include "types/DebugText.h"
#include "global_names.h"  // global names

namespace {
// Struct_141179d20_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141179d20_list {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141179d20_list) == 0x10, "Struct_141179d20_list layout");
}

namespace {
// Struct_141179d20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141179d20_node {
    unsigned char _pad_0[0x8];
    char* baseRTTI;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141179d20_node) == 0x10, "Struct_141179d20_node layout");
}

extern "C" char DAT_14331c4c8[];

extern "C" char sub_141179d20(DebugText* self /* src: GUESS (medium) */) {
    if (!self)
        return 0;
    Struct_141179d20_list* list = (Struct_141179d20_list*)((void* (*)(void*))(*(DebugText_vtbl**)(self))->SkipLine)(self);  // src: GUESS (low)
    bool found = false;  // src: GUESS (low)
    if (list) {
        // DAT_14331c4c8 appears to be the sentinel that ends the list walk
        while ((char*)list != NiNode_ms_RTTI) {
            list = (Struct_141179d20_list*)list->next;
            if (!list)
                break;
        }
        found = (list != 0);
    }
    DebugText* hit = (DebugText*)(found ? (char*)self : (char*)0);  // src: GUESS (low)
    if (!hit) {
        char* child = *(char**)&self->printDataCount;  // src: GUESS (low)
        if (child) {
            for (Struct_141179d20_node* node = (Struct_141179d20_node*)(*(void* (**)(void*))(*(char**)child + 0x10))(child); node; node = (Struct_141179d20_node*)node->baseRTTI) {  // src: GUESS (low)
                if ((char*)node == NiNode_ms_RTTI)
                    break;
            }
        }
    }
    return 0;
}
