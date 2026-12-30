// name: bnet::Catalog::PriceInfo::~PriceInfo  // src: GUESS (confidence: low) (if self, clear flag at +0x290, call std::vector::~vector(self+0x38), release +0x8 via DAT_143356370 and zero +0x8/+0x10/+0x18)
// sub_1414416a0: if self, clear flag at +0x290, call sub_141473040(self+0x38), release +0x8 via DAT_143356370 and zero +0x8/+0x10/+0x18.
#include "global_names.h"  // global names

namespace {
// Struct_1414416a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414416a0_self {
    unsigned char _pad_0[0x8];
    void* buffer;                        // 08  src: GUESS (low)
    unsigned long long last;           // 10  src: GUESS (low)
    unsigned long long end;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x18];
    unsigned char unk38[0x258];         // 38  src: SHAPE (embedded object: address only)
    unsigned char unk290;               // 290
    unsigned char _pad_291[0x7];
};
static_assert(sizeof(Struct_1414416a0_self) == 0x298, "Struct_1414416a0_self layout");
}
extern "C" long long std_vector_dtor_73040(void* p);  // 141473040
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1414416a0(Struct_1414416a0_self* self) {
    try {
        if (self) {
            if (self->unk290)
                self->unk290 = 0;
            long long result = std_vector_dtor_73040(&self->unk38);
            void* buffer = self->buffer;
            if (buffer) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr)
                        g_bnet_ModDetails_dtor_ptr(buffer);
                }
                self->buffer = 0;
                self->last = 0;
                self->end = 0;
                return 0;
            }
            return result;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
