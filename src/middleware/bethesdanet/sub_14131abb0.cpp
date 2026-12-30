// name: bnet::AuthInfo::~AuthInfo  // src: GUESS (confidence: medium) (vtable reset and release of two owned pointers via global free hook (dtor-like))
// sub_14131abb0: vtable reset and release of two owned pointers via global free hook (dtor-like)
#include "global_names.h"  // global names

namespace {
// Struct_14131abb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131abb0_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* begin;                        // 10  src: GUESS (low)
    void* end;                        // 18  src: GUESS (low)
    void* capacityEnd;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x408];
    void* otherBegin;                       // 430  src: GUESS (low)
    void* otherEnd;                       // 438  src: GUESS (low)
    void* otherCapacityEnd;                       // 440  src: GUESS (low)
};
static_assert(sizeof(Struct_14131abb0_p) == 0x448, "Struct_14131abb0_p layout");
}
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" char DAT_141aea358[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14131abb0(Struct_14131abb0_p* p) {
    void* result = bnet_ExternalAuthInfo_vftable;
    try {
        p->vtbl = bnet_ExternalAuthInfo_vftable;
        void* buffer = p->otherBegin;
        if (buffer) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = (void*)g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(buffer);
            }
            p->otherBegin = 0;
            p->otherEnd = 0;
            p->otherCapacityEnd = 0;
        }
        void* heldBuffer = p->begin;
        if (heldBuffer) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = (void*)g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(heldBuffer);
            }
            p->begin = 0;
            p->end = 0;
            p->capacityEnd = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
