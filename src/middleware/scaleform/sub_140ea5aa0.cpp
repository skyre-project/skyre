// name: std::_Tree_Erase_140ea5aa0  // src: GUESS (confidence: medium) (frees a subtree with the texts of its nodes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Recursively destroys a red-black tree subtree: frees each node's string buffer (cap>=8) and the node itself.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea5aa0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea5aa0_i {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* right;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    unsigned char isNil[0x7];  // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea5aa0_i) == 0x20, "Struct_140ea5aa0_i layout");
}

namespace {
// Struct_140ea5aa0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea5aa0_v2 {
    unsigned char _pad_0[0x20];
    void* chars;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* length;                        // 30  src: GUESS (medium)
    unsigned long long capacity;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea5aa0_v2) == 0x40, "Struct_140ea5aa0_v2 layout");
}

extern "C" void* DAT_143280d90;
extern "C" void free(void* p);

extern "C" void sub_140ea5aa0(long long heapOwner /* src: GUESS (medium) */, char* node /* src: GUESS (low) */) {
    Struct_140ea5aa0_v2* object = (Struct_140ea5aa0_v2*)node;
    for (Struct_140ea5aa0_i* i = (Struct_140ea5aa0_i*)node; !*(char*)&i->isNil; object = (Struct_140ea5aa0_v2*)i) {
        sub_140ea5aa0(heapOwner, i->right);
        i = (Struct_140ea5aa0_i*)i->next;
        if (object->capacity >= 8u) {
            void* p = object->chars;
            if (p) {
                if (g_scePad_Shutdown_data)
                    ((void (*)(void*))g_scePad_Shutdown_data)(p);
                else
                    free(p);
            }
        }
        object->length = 0;
        object->capacity = 7;
        *(unsigned short*)&object->chars = 0;
        if (object) {
            if (g_scePad_Shutdown_data)
                ((void (*)(void*))g_scePad_Shutdown_data)(object);
            else
                free(object);
        }
    }
}
