// name: std::vector::_Change_array_141402670  // src: GUESS (confidence: high) (destroys the 0x108-byte elements, frees the old block and stores the new one with size and capacity)
#include "global_names.h"  // global names

namespace {
// Struct_141402670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141402670_self {
    char* first;                        // 00  src: GUESS (medium)
    char* last;                        // 08  src: GUESS (medium)
    char* end;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141402670_self) == 0x18, "Struct_141402670_self layout");
}
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(char*);

extern "C" long long sub_141402670(Struct_141402670_self* self, char* base, long long n1, long long n2) {
    char* b = self->first;
    if (b) {
        char* e = self->last;
        if (b != e) {
            do {
                if (b) bnet_AccountRecord_dtor(b);
                b += 0x5a8;
            } while (b != e);
            b = self->first;
        }
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(b);
    }
    self->first = base;
    self->last = base + 0x5a8 * n1;
    char* r = base + 0x5a8 * n2;
    self->end = r;
    return (long long)r;
}
