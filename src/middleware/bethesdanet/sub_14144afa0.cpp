// name: FixedString::FixedString_Copy_14144afa0  // src: GUESS (confidence: high) (clears the string and copies the text of another)
#include "global_names.h"  // global names

namespace {
// Struct_14144afa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144afa0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14144afa0_a1) == 0x28, "Struct_14144afa0_a1 layout");
}

namespace {
// Struct_14144afa0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144afa0_a2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14144afa0_a2) == 0x28, "Struct_14144afa0_a2 layout");
}
extern "C" void* FixedString_Append_702c0(void* dst, void* src, long long n);  // 1412702c0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Move-assign container at self from source (inline-buffer aware), returns self.
extern "C" void* sub_14144afa0(Struct_14144afa0_a1* self /* src: GUESS (medium) */, Struct_14144afa0_a2* source /* src: GUESS (medium) */) {
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk08 = self->unk00;
    if (source->unk10 == source->unk00) {
        FixedString_Append_702c0(self, &source->unk20, source->unk18);
    } else {
        if ((char*)self != (char*)source) {
            void* v = self->unk00;
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
                self->unk00 = 0;
                self->unk08 = 0;
                self->unk10 = 0;
            }
            self->unk00 = source->unk00;
            self->unk08 = source->unk08;
            self->unk10 = source->unk10;
            source->unk00 = 0;
            source->unk08 = 0;
            source->unk10 = 0;
        }
        self->unk18 = source->unk18;
    }
    source->unk18 = 0;
    source->unk20 = 0;
    source->unk08 = source->unk00;
    return self;
}
