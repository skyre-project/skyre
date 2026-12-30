// name: std::vector::operator=  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// locals: src: GUESS (confidence: medium) (named from their use)
// std::vector copy assignment for 0x800-byte elements
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* std_Uninitialized_copy_0x800(void* a1, void* a2, void* end, void* a4);  // 141268b20
extern "C" void* bnet_FullObj_delete(void* a1, char flags);  // 14126fe60
extern "C" char std_vector_Buy_73610(long long* self, unsigned long long capacity);  // 141273610
extern "C" void std_vector_Xlen_74260();  // 141274260
extern "C" void* std_copy_64be0(void* first, void* last, void* to);  // 141264be0

extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Elem800 {
    char pad[0x800];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64* sub_14126f7c0(__int64* object /* src: GUESS (low) */, __int64* source /* src: GUESS (medium) */) {
    if (object != source) {
        Elem800* element = (Elem800*)object[0];
        Elem800* sourceEnd = (Elem800*)source[1];
        Elem800* oldEnd = (Elem800*)object[1];
        Elem800* sourceBegin = (Elem800*)source[0];
        unsigned __int64 neededCount = sourceEnd - sourceBegin;
        unsigned __int64 oldSize = oldEnd - element;
        unsigned __int64 oldCapacity = (Elem800*)object[2] - element;
        if (neededCount > oldCapacity) {
            if (neededCount > 0x1FFFFFFFFFFFFFULL) {
                std_vector_Xlen_74260();
            }
            unsigned __int64 half = oldCapacity >> 1;
            if (oldCapacity <= 0x1FFFFFFFFFFFFFULL - half) {
                unsigned __int64 copy = half + oldCapacity;
                if (copy < neededCount) {
                    copy = neededCount;
                }
                neededCount = copy;
            }
            if (element) {
                if (element != oldEnd) {
                    do {
                        if (element) {
                            bnet_FullObj_delete(element, 0);
                        }
                        ++element;
                    } while (element != oldEnd);
                    element = (Elem800*)object[0];
                }
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr(element);
                }
            }
            std_vector_Buy_73610(object, neededCount);
            object[1] = (__int64)std_Uninitialized_copy_0x800(object, sourceBegin, sourceEnd, (void*)object[0]);
        } else if (neededCount > oldSize) {
            Elem800* mid = sourceBegin + oldSize;
            std_copy_64be0(sourceBegin, mid, element);
            object[1] = (__int64)std_Uninitialized_copy_0x800(object, mid, sourceEnd, (void*)object[1]);
        } else {
            Elem800* newEnd = element + neededCount;
            std_copy_64be0(sourceBegin, sourceEnd, element);
            Elem800* end = (Elem800*)object[1];
            for (Elem800* p = newEnd; p != end; ++p) {
                if (p) {
                    bnet_FullObj_delete(p, 0);
                }
            }
            object[1] = (__int64)newEnd;
        }
    }
    return object;
}
