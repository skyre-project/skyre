// name: hkbFootIkDriver::reset  // src: FO4_PDB (hkbFootIkDriver::reset, exact hash of the masked bytes, unique on both sides)
#include <intrin.h>

namespace {
// Struct_140ad41c0_off: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140ad41c0_off {
    unsigned char _pad_0[0x20];
    char* unk20;                        // 20
    int unk28;                          // 28
    unsigned char unk2C;                // 2C
    unsigned char unk2D;                // 2D
};
}

namespace {
// Struct_140ad41c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad41c0_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x24];
    long long unk40;                    // 40
    unsigned short unk48;               // 48
    unsigned char _pad_4A[0x2];
    int unk4C;  // 4C
};
static_assert(sizeof(Struct_140ad41c0_a1) == 0x50, "Struct_140ad41c0_a1 layout");
}

extern "C" __int64 sub_140ad41c0(Struct_140ad41c0_a1* self /* src: GUESS (high) */) {
    int i = 0;
    __int64 result = 0;
    if (self->unk18 > 0) {
        __int64 off = 0;
        do {
            result = self->unk10;
            char* obj = ((Struct_140ad41c0_off*)((char*)off + result))->unk20;
            if (obj) {
                (*(void (**)(void*, int))(*(char**)obj))(obj, 1);
                result = self->unk10;
                *(__int64*)&((Struct_140ad41c0_off*)((char*)off + result))->unk20 = 0;
                result = self->unk10;
                _mm_store_ps((float*)(off + result), _mm_setzero_ps());
                result = self->unk10;
                ((Struct_140ad41c0_off*)((char*)off + result))->unk28 = 0;
                result = self->unk10;
                ((Struct_140ad41c0_off*)((char*)off + result))->unk2C = 0;
                result = self->unk10;
                ((Struct_140ad41c0_off*)((char*)off + result))->unk2D = 0;
            }
            ++i;
            off += 0x30;
        } while (i < self->unk18);
    }
    self->unk40 = 0;
    self->unk48 = 0;
    self->unk4C = 0;
    return result;
}
