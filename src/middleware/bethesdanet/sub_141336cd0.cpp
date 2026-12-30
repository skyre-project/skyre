// name: bnet::Catalog::ItemParams::~ItemParams  // src: GUESS (confidence: low) (clears/releases the two owned pointer slots (+0x88, +0x10) via the free hook and resets flag bytes)
// sub_141336cd0: clears/releases the two owned pointer slots (+0x88, +0x10) via the free hook and resets flag bytes.
#include "global_names.h"  // global names

namespace {
// Struct_141336cd0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336cd0_p {
    unsigned char _pad_0[0x10];
    void* begin;                        // 10  src: GUESS (low)
    void* end;                        // 18  src: GUESS (low)
    void* capacityEnd;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x60];
    void* otherBegin;                        // 88  src: GUESS (low)
    void* otherEnd;                        // 90  src: GUESS (low)
    void* otherCapacityEnd;                        // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_141336cd0_p) == 0xA0, "Struct_141336cd0_p layout");
}
extern "C" void (*DAT_143356370)(void*);
extern "C" void* DAT_143356368;
extern "C" void sub_141336cd0(Struct_141336cd0_p* p) {
    try {
        if (((char*)p)[0xF1]) ((char*)p)[0xF1] = 0;
        if (((char*)p)[0xE8]) {
            void* v = p->otherBegin;
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
                }
                p->otherBegin = 0;
                p->otherEnd = 0;
                p->otherCapacityEnd = 0;
            }
            ((char*)p)[0xE8] = 0;
        }
        if (((char*)p)[0x80]) ((char*)p)[0x80] = 0;
        if (((char*)p)[0x70]) {
            void* v = p->begin;
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(v);
                }
                p->begin = 0;
                p->end = 0;
                p->capacityEnd = 0;
            }
            ((char*)p)[0x70] = 0;
        }
        if (((char*)p)[0x8]) ((char*)p)[0x8] = 0;
    } catch (...) {
        throw;
    }
}
