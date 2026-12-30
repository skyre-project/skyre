// name: Delete_FixedVector_14143cb30  // src: GUESS (confidence: medium) (destroys the elements inside the vector or on the heap and frees the vector)
// Clears a container's element array (destroying each 0x2F0-byte element) and then invokes an optional global hook.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14143cb30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143cb30_a1 {
    char* first;                        // 00  src: GUESS (medium)
    char* last;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char inlineStorage[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    char* begin = list->first;
    char* end = list->last;
    if (begin == end) {
        unsigned long long i = 0;
        if (list->count) {
            char* p = (char*)&list->inlineStorage;
            do {
                destructor_3db00(p);
                ++i;
                p += 0x2F0;
            } while (i < list->count);
        }
    } else {
        char* p = begin;
        do {
            if (p)
                destructor_3db00(p);
            p += 0x2F0;
        } while (p != end);
        list->last = list->first;
    }
    list->count = 0;
    std_vector_dtor_3da70(list);
    if (g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            return g_bnet_ModDetails_dtor_ptr(list);
    }
    return nullptr;
}
