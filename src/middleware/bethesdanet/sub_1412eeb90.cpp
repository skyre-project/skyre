// name: bnet::HeaderList::Clear  // src: GUESS (confidence: low) (zero four state slots, call bnet::FixedVector::~FixedVector, then conditionally release+clear the +0x18 triple)
// sub_1412eeb90: zero four state slots, call sub_141293bc0, then conditionally release+clear the +0x18 triple.
#include "global_names.h"  // global names

namespace {
// Struct_1412eeb90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412eeb90_a1 {
    unsigned char _pad_0[0x18];
    void* begin;                        // 18  src: GUESS (low)
    void* end;                        // 20  src: GUESS (low)
    void* capacityEnd;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0xFB0];
    unsigned char entries[0x20420];      // FE0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unk21400;                     // 21400
    unsigned char _pad_21408[0x1E0];
    void* unk215E8;  // 215E8
    unsigned char _pad_215F0[0x1E0];
    void* unk217D0;  // 217D0
    unsigned char _pad_217D8[0x1E0];
    void* unk219B8;  // 219B8
};
static_assert(sizeof(Struct_1412eeb90_a1) == 0x219C0, "Struct_1412eeb90_a1 layout");
}
extern "C" void* bnet_FixedVector_dtor_93bc0(void*) throw(...);  // 141293bc0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1412eeb90(Struct_1412eeb90_a1* self /* src: GUESS (medium) */) noexcept {
    try {
        self->unk219B8 = 0;
        self->unk217D0 = 0;
        self->unk215E8 = 0;
        self->unk21400 = 0;
        void* result = bnet_FixedVector_dtor_93bc0(&self->entries);
        void* unk18 = self->begin;
        if (unk18) {
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (g_bnet_ModDetails_dtor_ptr)
                    result = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk18);
            }
            self->begin = 0;
            self->end = 0;
            self->capacityEnd = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
