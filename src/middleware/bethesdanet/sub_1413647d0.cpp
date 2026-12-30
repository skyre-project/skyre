// name: bnet::Mods::MediaUploadParams::~MediaUploadParams  // src: GUESS (confidence: low) (release two hooked-free pointer slots (+0x120 and +0x0) and zero their fields)
// sub_1413647d0: release two hooked-free pointer slots (+0x120 and +0x0) and zero their fields.
#include "global_names.h"  // global names

namespace {
// Struct_1413647d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413647d0_p {
    void* begin;                        // 00  src: GUESS (low)
    void* end;                        // 08  src: GUESS (low)
    void* capacityEnd;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x108];
    void* otherBegin;                       // 120  src: GUESS (low)
    void* otherEnd;                       // 128  src: GUESS (low)
    void* otherCapacityEnd;                       // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1413647d0_p) == 0x138, "Struct_1413647d0_p layout");
}
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1413647d0(Struct_1413647d0_p* p) {
    try {
        void* v = p->otherBegin;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
                if (f) f(v);
            }
            p->otherBegin = 0;
            p->otherEnd = 0;
            p->otherCapacityEnd = 0;
        }
        void* w = p->begin;
        if (w) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
                if (f) f(w);
            }
            p->begin = 0;
            p->end = 0;
            p->capacityEnd = 0;
        }
    } catch (...) {
        throw;
    }
}
