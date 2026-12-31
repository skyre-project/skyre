// name: bnet::CachedText::Reset  // src: GUESS (confidence: low) (Releases the cached handle at +8 via the optional hook, clears the triple and the valid flag)
// Releases the cached handle at +8 via the optional hook, clears the triple and the valid flag.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14141d760_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141d760_self {
    unsigned char _pad_0[0x8];
    void* entriesBegin;                        // 08  src: GUESS (low)
    void* entriesEnd;                        // 10  src: GUESS (low)
    void* capacityEnd;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14141d760_self) == 0x20, "Struct_14141d760_self layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14141d760(Struct_14141d760_self* self) noexcept {
    try {
        if (((char*)self)[0x7f8]) {
            void* p = self->entriesBegin;
            if (p) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    void* f = g_bnet_ModDetails_dtor_ptr;
                    if (f) ((void (*)(void*))f)(p);
                }
                self->entriesBegin = 0;
                self->entriesEnd = 0;
                self->capacityEnd = 0;
            }
            ((char*)self)[0x7f8] = 0;
        }
    } catch (...) {
        throw;
    }
}
