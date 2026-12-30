// name: DebugText::<unknown>  // src: GUESS (confidence: low) (iterates an entry array, dispatches slot 0x1C0)
#include "types/DebugText.h"
#include "global_names.h"  // global names

namespace {
// Struct_141179c60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141179c60_entry {
    unsigned char _pad_0[0x18];
    void* text;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    int textId;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141179c60_entry) == 0x38, "Struct_141179c60_entry layout");
}

namespace {
// Struct_141179c60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141179c60_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141179c60_node) == 0x10, "Struct_141179c60_node layout");
}

extern "C" char DAT_14333c580[];

extern "C" void sub_141179c60(DebugText* self /* src: GUESS (high) */, int id /* src: GUESS (low) */) {
    unsigned short index = 0;  // src: GUESS (medium)
    while (index < self->textEntryCount) {
        unsigned slot = index++;  // src: GUESS (medium)
        Struct_141179c60_entry* entry = (Struct_141179c60_entry*)*(char**)((char*)self->printData + 8 * slot);  // src: GUESS (medium)
        if (entry) {
            Struct_141179c60_node* node = (Struct_141179c60_node*)(*(char* (**)(void*))(*(char**)entry + 0x10))(entry);  // src: GUESS (medium)
            if (node) {
                // Walk the chain looking for the sentinel node.
                while ((char*)node != g_DebugText_ClearFloatingText_data) {
                    node = (Struct_141179c60_node*)node->next;
                    if (!node)
                        goto LABEL_10;
                }
                if (id >= 0) {
                    if (id == entry->textId) {
                        (*(void (**)(void*, void*))(*(char**)self + 0x1C0))(self, entry->text);
                        return;
                    }
                } else {
                    (*(void (**)(void*, void*))(*(char**)self + 0x1C0))(self, entry->text);
                }
            }
        }
    LABEL_10:;
    }
}
