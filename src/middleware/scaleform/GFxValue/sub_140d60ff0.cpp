// name: GFxSprite::GetFocusRect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.828, 1 matched callees agree; declared GRect<float> GFxSprite::GetFocusRect(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// (the hand-written stack cookie check was double-xored and always failed: removed, 11-25)
// Resolves a transform from a1's cached component (or virtual fallback) into a2 (16-byte out struct + float block).
#include "types/GFxSprite.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140d60ff0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d60ff0_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d60ff0_a2) == 0x10, "Struct_140d60ff0_a2 layout");
}

namespace {
// Struct_140d60ff0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d60ff0_b {
    unsigned char _pad_0[0x58];
    float unk58;                        // 58
    float unk5C;                        // 5C
    float unk60;                        // 60
    float unk64;                        // 64
    float unk68;                        // 68
    float unk6C;                        // 6C
};
static_assert(sizeof(Struct_140d60ff0_b) == 0x70, "Struct_140d60ff0_b layout");
}

namespace {
// Struct_140d60ff0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d60ff0_t {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d60ff0_t) == 0xA0, "Struct_140d60ff0_t layout");
}

extern "C" void* GFxCharacterHandle_ResolveCharacter(long long obj, long long arg);  // 140d37030
extern "C" void** GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GMatrix2D_EncloseTransform(float* a, float* b, float* c);  // 140d035f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d60ff0(GFxSprite* self, Struct_140d60ff0_a2* out /* src: GUESS (medium) */) {
    float localMatrix[6];
    float boundsMatrix[6];
    void** rbx = 0;
    long long hitAreaHandle = (long long)self->pHitAreaHandle;
    if (hitAreaHandle) {
        Struct_140d60ff0_t* t = (Struct_140d60ff0_t*)GFxCharacterHandle_ResolveCharacter(hitAreaHandle, (long long)self->pRoot);
        if (t)
            rbx = GASObjectInterface_ToSprite_14810((void**)&t->unk98);
    }
    GFxMatrix2D_SetIdentity(localMatrix);
    if (rbx) {
        Struct_140d60ff0_b* b = (Struct_140d60ff0_b*)rbx;
        localMatrix[0] = b->unk58;
        localMatrix[1] = b->unk5C;
        localMatrix[2] = b->unk60;
        localMatrix[3] = b->unk64;
        localMatrix[4] = b->unk68;
        localMatrix[5] = b->unk6C;
        (*(void (**)(void*, float*))(*(char**)b + 0x1e8))(b, boundsMatrix);
        out->unk00 = 0;
        out->unk08 = 0;
        GMatrix2D_EncloseTransform(localMatrix, (float*)out, boundsMatrix);
    } else {
        GFxMatrix2D_SetIdentity(boundsMatrix);
        ((void (*)(long long*, long long, float*))self->vtbl->vfD)((long long*)self, (long long)out, boundsMatrix);
    }
    return (long long)out;
}
