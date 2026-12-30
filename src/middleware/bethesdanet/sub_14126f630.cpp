// name: std::vector::operator=  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// locals: src: GUESS (confidence: medium) (named from their use)
// std::vector copy assignment for 0x910-byte elements
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* std_Destroy_range_0x910(void* self, void* rangeEnd);  // 141264fd0
extern "C" char std_vector_Buy_735a0(void** self, unsigned long long capacity);  // 1412735a0
extern "C" void std_vector_Xlen_741e0();  // 1412741e0
extern "C" char* std_vector_Ucopy_68a10(void* self, void* first, void* last, void* to);  // 141268a10
extern "C" void* std_Uninitialized_copy_64ae0(void* first, void* last, void* to);  // 141264ae0

extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Elem910 {
    char pad[0x910];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Elem910** sub_14126f630(Elem910** object /* src: GUESS (low) */, Elem910** source /* src: GUESS (medium) */) {
    if (object != source) {
        Elem910* sourceEnd = source[1];
        Elem910* sourceBegin = source[0];
        Elem910* oldEnd = object[1];
        Elem910* oldBegin = object[0];
        unsigned __int64 sourceCount = sourceEnd - sourceBegin;
        unsigned __int64 oldSize = oldEnd - oldBegin;
        unsigned __int64 oldCapacity = object[2] - oldBegin;
        if (sourceCount > oldCapacity) {
            if (sourceCount > 0x1C3F8F01C3F8F0ULL) {
                std_vector_Xlen_741e0();
            }
            unsigned __int64 halfCapacity = oldCapacity >> 1;
            if (oldCapacity <= 0x1C3F8F01C3F8F0ULL - halfCapacity) {
                unsigned __int64 copy = halfCapacity + oldCapacity;
                if (copy < sourceCount) {
                    copy = sourceCount;
                }
                sourceCount = copy;
            }
            if (oldBegin) {
                std_Destroy_range_0x910(oldBegin, oldEnd);
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr(object[0]);
                }
            }
            std_vector_Buy_735a0((void**)object, sourceCount);
            object[1] = (Elem910*)std_vector_Ucopy_68a10(object, sourceBegin, sourceEnd, object[0]);
        } else if (sourceCount > oldSize) {
            Elem910* mid = sourceBegin + oldSize;
            std_Uninitialized_copy_64ae0(sourceBegin, mid, oldBegin);
            object[1] = (Elem910*)std_vector_Ucopy_68a10(object, mid, sourceEnd, object[1]);
        } else {
            Elem910* newEnd = oldBegin + sourceCount;
            std_Uninitialized_copy_64ae0(sourceBegin, sourceEnd, oldBegin);
            std_Destroy_range_0x910(newEnd, object[1]);
            object[1] = newEnd;
        }
    }
    return object;
}
