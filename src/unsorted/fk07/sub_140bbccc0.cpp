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
    Struct_140bbccc0_base0* rootA;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140bbccc0_a2) == 0x8, "Struct_140bbccc0_a2 layout");
}

namespace {
// Struct_140bbccc0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbccc0_a4 {
    void* dBase;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140bbccc0_a4) == 0x8, "Struct_140bbccc0_a4 layout");
}

namespace {
// Struct_140bbccc0_base0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbccc0_base0 {
    unsigned char _pad_0[0x50];
    Struct_140bbccc0_base1* rootB;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140bbccc0_base0) == 0x58, "Struct_140bbccc0_base0 layout");
}

namespace {
// Struct_140bbccc0_base1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbccc0_base1 {
    unsigned char _pad_0[0x20];
    Struct_140bbccc0_base2* rootC;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140bbccc0_base1) == 0x28, "Struct_140bbccc0_base1 layout");
}

namespace {
// Struct_140bbccc0_base2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbccc0_base2 {
    unsigned char _pad_0[0x38];
    void* entries;                        // 38  src: GUESS (medium)
    int count;                          // 40  src: GUESS (low)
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
    unsigned short count;               // 32  src: GUESS (low)
    unsigned short dataOffset;               // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140bbccc0_dstObj) == 0x38, "Struct_140bbccc0_dstObj layout");
}

namespace {
struct __declspec(align(16)) Elem48 {
    __m128 v[3];
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140bbccc0(BSSynchronizedClipGenerator* synchClip /* src: GUESS (low) */, Struct_140bbccc0_a2* poseIn /* src: GUESS (low) */, Opaque_140bbca40_a4* ctx /* src: GUESS (low) */, Struct_140bbccc0_a4* poseOut /* src: GUESS (low) */) {
    hkbClipGenerator* child = synchClip->clipGenerator;
    if (child && child->userData != 8) {
        ((void (*)(void*, void**, void*, void**))(*(hkbClipGenerator_vtbl**)child)->Generate)(child, (void**)poseIn, ctx, (void**)poseOut);
        return;
    }

    Struct_140bbccc0_dstObj* dstObj = (Struct_140bbccc0_dstObj*)poseOut->dBase;
    if (dstObj->unk04 > 2) {
        int32_t count = (int16_t)dstObj->count;
        if (count != 0) {
            Struct_140bbccc0_base0* rootA = poseIn->rootA;
            Struct_140bbccc0_base1* rootB = rootA->rootB;
            if (rootB) {
                Struct_140bbccc0_base2* rootC = rootB->rootC;
                if (rootC) {
                    int32_t srcCount = rootC->count;
                    if (count < srcCount)
                        srcCount = count;
                    for (int32_t i = 0; i < srcCount; ++i) {
                        Struct_140bbccc0_base0* base0 = poseIn->rootA;
                        Struct_140bbccc0_base1* base1 = base0->rootB;
                        Struct_140bbccc0_base2* base2 = base1->rootC;
                        const Elem48* src = (const Elem48*)base2->entries;
                        Struct_140bbccc0_dstObj* dBase = (Struct_140bbccc0_dstObj*)poseOut->dBase;  // src: GUESS (confidence: low) (read off the code: dBase -> Struct_140bbccc0_dstObj)
                        Elem48* dst = (Elem48*)((char*)dBase + (int16_t)dBase->dataOffset);
                        dst[i] = src[i];
                    }
                }
            }
        }
    }
}
