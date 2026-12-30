// name: bnet::Response::~Response  // src: GUESS (confidence: medium) (release two owned slots (+0x808 and +0x10) through a guarded callback, then zero their fields)
// sub_141390aa0: release two owned slots (+0x808 and +0x10) through a guarded callback, then zero their fields.
#include "global_names.h"  // global names

namespace {
// Struct_141390aa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390aa0_self {
    unsigned char _pad_0[0x10];
    void* begin;                        // 10  src: GUESS (low)
    void* end;                        // 18  src: GUESS (low)
    void* capacityEnd;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x7E0];
    void* otherBegin;                       // 808  src: GUESS (low)
    void* otherEnd;                       // 810  src: GUESS (low)
    void* otherCapacityEnd;                       // 818  src: GUESS (low)
};
static_assert(sizeof(Struct_141390aa0_self) == 0x820, "Struct_141390aa0_self layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141390aa0(Struct_141390aa0_self* self) {
    void* v = self->otherBegin;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(void*))f)(v);
        }
        self->otherBegin = 0;
        self->otherEnd = 0;
        self->otherCapacityEnd = 0;
    }
    v = self->begin;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(void*))f)(v);
        }
        self->begin = 0;
        self->end = 0;
        self->capacityEnd = 0;
    }
}
