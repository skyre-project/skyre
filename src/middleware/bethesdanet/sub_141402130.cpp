// name: std::vector::_Change_array_141402130  // src: GUESS (confidence: high) (destroys the 0x108-byte elements, frees the old block and stores the new one with size and capacity)
#include "global_names.h"  // global names

namespace {
// Struct_141402130_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141402130_self {
    char* buffer;                        // 00  src: GUESS (low)
    char* entriesEnd;                        // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141402130_self) == 0x18, "Struct_141402130_self layout");
}
extern "C" void BinaryReleaseInfo_dtor(void* p);  // 14126e8c0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_141402130(Struct_141402130_self* self, char* buf, long long n1, long long n2) {
    char* p = self->buffer;
    if (p) {
        char* end = self->entriesEnd;
        if (p != end) {
            do {
                if (p)
                    BinaryReleaseInfo_dtor(p);
                p += 0x108;
            } while (p != end);
            p = self->buffer;
        }
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
    }
    self->buffer = buf;
    self->entriesEnd = buf + 0x108 * n1;
    long long result = (long long)buf + 0x108 * n2;
    self->capacityEnd = result;
    return result;
}
