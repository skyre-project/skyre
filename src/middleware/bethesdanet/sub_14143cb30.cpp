// name: Delete_FixedVector_14143cb30  // src: GUESS (confidence: medium) (destroys the elements inside the vector or on the heap and frees the vector)
// Clears a container's element array (destroying each 0x2F0-byte element) and then invokes an optional global hook.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14143cb30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143cb30_a1 {
    char* unk00;                        // 00
    char* unk08;                        // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14143cb30_a1) == 0x28, "Struct_14143cb30_a1 layout");
}

extern "C" void destructor_3db00(void* p);  // 14143db00
extern "C" void std_vector_dtor_3da70(void* p);  // 14143da70
extern "C" void* DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

extern "C" void* sub_14143cb30(Struct_14143cb30_a1* list /* src: GUESS (medium) */) {
    if (!list)
        return nullptr;
    char* begin = list->unk00;
    char* end = list->unk08;
    if (begin == end) {
        unsigned long long i = 0;
        if (list->unk18) {
            char* p = (char*)&list->unk20;
            do {
                destructor_3db00(p);
                ++i;
                p += 0x2F0;
            } while (i < list->unk18);
        }
    } else {
        char* p = begin;
        do {
            if (p)
                destructor_3db00(p);
            p += 0x2F0;
        } while (p != end);
        list->unk08 = list->unk00;
    }
    list->unk18 = 0;
    std_vector_dtor_3da70(list);
    if (g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            return g_bnet_ModDetails_dtor_ptr(list);
    }
    return nullptr;
}
