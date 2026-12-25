// name: CopyPoseElements  // src: GUESS (confidence: low) (copies 48-byte Elem48 arrays between linked objects, else delegates to child vfunc +0xb8)
// sub_140bbccc0: copies 48-byte bone/pose elements or delegates to child vfunc +0xb8
#include "types/hkbClipGenerator.h"
#include "types/BSSynchronizedClipGenerator.h"
#include <stdint.h>
#include <intrin.h>

namespace {
struct Struct_140bbccc0_base0;
struct Struct_140bbccc0_base1;
struct Struct_140bbccc0_base2;
}

// Opaque_140bbca40_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bbca40_a4;

namespace {
// Struct_140bbccc0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbccc0_a2 {
    Struct_140bbccc0_base0* unk00;  // 00
};
static_assert(sizeof(Struct_140bbccc0_a2) == 0x8, "Struct_140bbccc0_a2 layout");
}

namespace {
// Struct_140bbccc0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbccc0_a4 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140bbccc0_a4) == 0x8, "Struct_140bbccc0_a4 layout");
}

namespace {
// Struct_140bbccc0_base0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbccc0_base0 {
    unsigned char _pad_0[0x50];
    Struct_140bbccc0_base1* unk50;  // 50
};
static_assert(sizeof(Struct_140bbccc0_base0) == 0x58, "Struct_140bbccc0_base0 layout");
}

namespace {
// Struct_140bbccc0_base1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbccc0_base1 {
    unsigned char _pad_0[0x20];
    Struct_140bbccc0_base2* unk20;  // 20
};
static_assert(sizeof(Struct_140bbccc0_base1) == 0x28, "Struct_140bbccc0_base1 layout");
}

namespace {
// Struct_140bbccc0_base2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbccc0_base2 {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140bbccc0_base2) == 0x48, "Struct_140bbccc0_base2 layout");
}

namespace {
// Struct_140bbccc0_dstObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bbccc0_dstObj {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x2A];
    unsigned short unk32;               // 32
    unsigned short unk34;               // 34
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140bbccc0_dstObj) == 0x38, "Struct_140bbccc0_dstObj layout");
}

namespace {
struct __declspec(align(16)) Elem48 {
    __m128 v[3];
};
}  // namespace

extern "C" void sub_140bbccc0(BSSynchronizedClipGenerator* a1, Struct_140bbccc0_a2* a2, Opaque_140bbca40_a4* a3, Struct_140bbccc0_a4* a4) {
    hkbClipGenerator* child = a1->clipGenerator;
    if (child && child->userData != 8) {
        ((void (*)(void*, void**, void*, void**))(*(hkbClipGenerator_vtbl**)child)->Generate)(child, (void**)a2, a3, (void**)a4);
        return;
    }

    Struct_140bbccc0_dstObj* dstObj = (Struct_140bbccc0_dstObj*)a4->unk00;
    if (dstObj->unk04 > 2) {
        int32_t count = (int16_t)dstObj->unk32;
        if (count != 0) {
            Struct_140bbccc0_base0* s0 = a2->unk00;
            Struct_140bbccc0_base1* s1 = s0->unk50;
            if (s1) {
                Struct_140bbccc0_base2* s2 = s1->unk20;
                if (s2) {
                    int32_t srcCount = s2->unk40;
                    if (count < srcCount)
                        srcCount = count;
                    for (int32_t i = 0; i < srcCount; ++i) {
                        Struct_140bbccc0_base0* base0 = a2->unk00;
                        Struct_140bbccc0_base1* base1 = base0->unk50;
                        Struct_140bbccc0_base2* base2 = base1->unk20;
                        const Elem48* src = (const Elem48*)base2->unk38;
                        Struct_140bbccc0_dstObj* dBase = (Struct_140bbccc0_dstObj*)a4->unk00;  // src: GUESS (confidence: low) (read off the code: dBase -> Struct_140bbccc0_dstObj)
                        Elem48* dst = (Elem48*)((char*)dBase + (int16_t)dBase->unk34);
                        dst[i] = src[i];
                    }
                }
            }
        }
    }
}
