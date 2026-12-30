// name: GFxCharacter::UpdateViewAndPerspective  // src: SCALEFORM_SDK (called from a matched function 0.762; declared void GFxCharacter::UpdateViewAndPerspective(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d39e90: chained vcall sub-object resolution, release temporaries, dispatch 6-arg vfunc at +0xC0.
#include "types/GFxCharacter.h"

namespace {
// Struct_140d39e90_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d39e90_r {
    unsigned char _pad_0[0x10];
    char* stateBag;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0xB0];
    unsigned char visibleRect[0x8];  // C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d39e90_r) == 0xD0, "Struct_140d39e90_r layout");
}

namespace {
// Struct_140d39e90_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d39e90_v6 {
    unsigned char _pad_0[0x18];
    void* perspectiveMatrix;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d39e90_v6) == 0x20, "Struct_140d39e90_v6 layout");
}

namespace {
// Struct_140d39e90_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d39e90_v9 {
    unsigned char _pad_0[0x18];
    void* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d39e90_v9) == 0x20, "Struct_140d39e90_v9 layout");
}

namespace {
// Struct_140d39e90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d39e90_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x70];
    void* unk78;                        // 78
    void* unk80;                        // 80
    float unk88;                        // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_140d39e90_self) == 0x90, "Struct_140d39e90_self layout");
}
extern "C" long long RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0

extern "C" long long sub_140d39e90(GFxCharacter* character) {
    GFxCharacter* self = character;
    char* unk18 = 0;
    char* perspectiveMatrix = 0;
    Struct_140d39e90_v6* perspectiveState;
    Struct_140d39e90_r* r;
    Struct_140d39e90_v9* reloadedState;
    char* releasedState;
    long long result;
    bool wasLoaded = false;
    bool hasPerspective = false;

    r = (Struct_140d39e90_r*)((void* (*)(GFxCharacter*))character->vtbl->Unk_15)(character);
    result = (long long)r;
    if (!r || !self->pViewMatrix3D || !self->pPerspectiveMatrix3D) {
        hasPerspective = false;
    } else {
        perspectiveState = (Struct_140d39e90_v6*)(*(void*(__fastcall**)(void*, int))(r->stateBag + 0x18))(&r->stateBag, 1);
        if (perspectiveState) {
            perspectiveMatrix = (char*)perspectiveState->perspectiveMatrix;
            if (perspectiveMatrix)
                RefCountImpl_AddRef(perspectiveMatrix);
        } else {
            perspectiveMatrix = 0;
        }
        if (perspectiveState)
            result = RefCountImpl_Release(perspectiveState);
        wasLoaded = true;
        hasPerspective = (perspectiveMatrix != 0);
    }
    if (wasLoaded && perspectiveMatrix)
        result = RefCountImpl_Release(perspectiveMatrix);
    if (hasPerspective) {
        reloadedState = (Struct_140d39e90_v9*)(*(void*(__fastcall**)(void*, int))(r->stateBag + 0x18))(&r->stateBag, 1);
        releasedState = (char*)reloadedState;
        if (reloadedState) {
            unk18 = (char*)reloadedState->renderer;
            if (unk18)
                RefCountImpl_AddRef(unk18);
            RefCountImpl_Release(releasedState);
        }
        (*(void(__fastcall**)(void*, void*, long long, long long, float, bool))(*(char**)unk18 + 0xc0))(
            unk18, &r->visibleRect, (long long)self->pViewMatrix3D, (long long)self->pPerspectiveMatrix3D,
            self->PerspFOV, false);
        return RefCountImpl_Release(unk18);
    }
    return result;
}
