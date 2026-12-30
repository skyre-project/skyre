// name: bnet::OptionalStrings::~OptionalStrings  // src: GUESS (confidence: low) (Conditional release of three owned pointers via global free hook, then clear dirty flag (+0xD8))
// Conditional release of three owned pointers via global free hook, then clear dirty flag (+0xD8).
#include "global_names.h"  // global names

namespace {
// Struct_1413fbc70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fbc70_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned char _pad_48[0x20];
    void* unk68;                        // 68
    void* unk70;                        // 70
    void* unk78;                        // 78
};
static_assert(sizeof(Struct_1413fbc70_a1) == 0x80, "Struct_1413fbc70_a1 layout");
}
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

namespace {
__forceinline void release_ptr(void* p) {
    if (*(void**)g_bnet_ModDetails_dtor_pItem) {
        void (*f)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
        if (f) f(p);
    }
}
}

extern "C" void sub_1413fbc70(Struct_1413fbc70_a1* self /* src: GUESS (high) */) {
    if (((char*)self)[0xd8]) {
        void* p = self->unk68;
        if (p) {
            release_ptr(p);
            self->unk68 = 0;
            self->unk70 = 0;
            self->unk78 = 0;
        }
        p = self->unk30;
        if (p) {
            release_ptr(p);
            self->unk30 = 0;
            self->unk38 = 0;
            self->unk40 = 0;
        }
        p = self->unk00;
        if (p) {
            release_ptr(p);
            self->unk00 = 0;
            self->unk08 = 0;
            self->unk10 = 0;
        }
        ((char*)self)[0xd8] = 0;
    }
}
