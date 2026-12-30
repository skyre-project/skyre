// name: std::vector::~vector_At48_1413dff60  // src: GUESS (confidence: high) (release object at +0x48 via global hook, then clear +0x48/+0x50/+0x58)
// sub_1413dff60: release object at +0x48 via global hook, then clear +0x48/+0x50/+0x58.
#include "global_names.h"  // global names

namespace {
// Struct_1413dff60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dff60_p {
    unsigned char _pad_0[0x48];
    void* entriesBegin;                        // 48  src: GUESS (low)
    void* entriesEnd;                        // 50  src: GUESS (low)
    void* capacityEnd;                        // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1413dff60_p) == 0x60, "Struct_1413dff60_p layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_1413dff60(Struct_1413dff60_p* p) {
    try {
        void* unk48 = p->entriesBegin;
        if (unk48) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void* f = g_bnet_ModDetails_dtor_ptr;
                if (f)
                    ((void (*)(void*))f)(unk48);
            }
            p->entriesBegin = 0;
            p->entriesEnd = 0;
            p->capacityEnd = 0;
            return 0;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
