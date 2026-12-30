// name: std::vector::~vector_At8  // src: GUESS (confidence: high) (if a1[1] is set, call the release callback (if registered) on it, then zero a1[1..3])
// sub_1412d1cc0: if a1[1] is set, call the release callback (if registered) on it, then zero a1[1..3].
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d1cc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d1cc0_self {
    unsigned char _pad_0[0x8];
    void* entriesBegin;                        // 08  src: GUESS (medium)
    void* entriesEnd;                        // 10  src: GUESS (medium)
    void* capacityEnd;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d1cc0_self) == 0x20, "Struct_1412d1cc0_self layout");
}
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_1412d1cc0(void* p) {
    try {
        Struct_1412d1cc0_self* self = (Struct_1412d1cc0_self*)p;
        void* v = self->entriesBegin;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            }
            self->entriesBegin = 0;
            self->entriesEnd = 0;
            self->capacityEnd = 0;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
