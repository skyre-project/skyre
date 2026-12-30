// name: GFxSprite::GetStandardMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.668, 9 matched callees agree; declared bool GFxSprite::GetStandardMember(GFxASCharacter::StandardMember,GASValue *,bool)const)
// sub_140d62090 -- Scaleform AS2 DisplayObject (MovieClip-like) GetMember by member id: after the base handler
// (sub_140d346e0) misses, serves _currentframe/_totalframes-style numbers (ids 4, 5, 0xc), boolean flags
// (0x1c, 0x21, 0x22, 0x45), the scale9/rect Rectangle object (0x24, floats / 20.0 twips) and a stored Value (0x25).
#include "types/GFxSprite.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d62090_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d62090_self {
    unsigned char _pad_0[0xF8];
    unsigned char version;  // F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d62090_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d62090_p {
    unsigned char _pad_0[0x20];
    int frameNumber;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned char useDefFrames;  // 28  src: GUESS (low)
    unsigned char _pad_29[0x3];
};
static_assert(sizeof(Struct_140d62090_p) == 0x2C, "Struct_140d62090_p layout");
}

namespace {
// Struct_140d62090_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d62090_unkF0 {
    unsigned char _pad_0[0x520];
    char* unk520;  // 520
};
static_assert(sizeof(Struct_140d62090_unkF0) == 0x528, "Struct_140d62090_unkF0 layout");
}

namespace {
// Struct_140d62090_unkF0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d62090_unkF0_2 {
    unsigned char _pad_0[0x558];
    unsigned char unk558;  // 558
};
static_assert(sizeof(Struct_140d62090_unkF0_2) == 0x559, "Struct_140d62090_unkF0_2 layout");
}

namespace {
// Struct_140d62090_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d62090_m {
    unsigned char _pad_0[0xF0];
    Struct_140d62090_unkF0_2* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d62090_m) == 0xF8, "Struct_140d62090_m layout");
}

namespace {
// Struct_140d62090_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d62090_v12 {
    unsigned char _pad_0[0xF0];
    Struct_140d62090_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d62090_v12) == 0xF8, "Struct_140d62090_v12 layout");
}

namespace {
// Struct_140d62090_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d62090_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d62090_v14) == 0x14, "Struct_140d62090_v14 layout");
}
extern "C" unsigned char GFxASCharacter_GetStandardMember(char* self, int id, void* out, long long logErrors);  // 140d346e0
extern "C" void GASValue_SetInt(unsigned char* self, int v);  // 140d2e0d0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" char* GASRectangleObject_ctor(char* self, char* environment);  // 140da7eb0
extern "C" void GASRectangleObject_SetProperties_a9780(char* self, char* environment, double* rect);  // 140da9780
extern "C" void GASValue_SetAsObject(unsigned char* var, char* obj);  // 140d0d6d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_SetAsCharacterHandle(unsigned char* self, void* p);  // 140d0d620

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_140d62090(GFxSprite* self, int id, unsigned char* out, long long scriptEnv /* src: GUESS (medium) */) {
    if (GFxASCharacter_GetStandardMember((char*)self, id, out, scriptEnv))
        return 1;
    unsigned char bl;
    int frameNumber;
    switch (id) {
    case 4:
        frameNumber = (int)self->CurrentFrame + 1;
        GASValue_SetInt(out, frameNumber);
        return 1;
    case 5:
    case_5: {
        void* o = self->pDef;
        frameNumber = ((int (*)(void*))(*(void***)o)[0xa])(o);
        GASValue_SetInt(out, frameNumber);
        return 1;
    }
    case 0xc: {
        Struct_140d62090_p* p = (Struct_140d62090_p*)self->pRootNode;
        if (!p || p->useDefFrames)
            goto case_5;
        frameNumber = p->frameNumber;
        GASValue_SetInt(out, frameNumber);
        return 1;
    }
    case 0x1c:
        bl = (unsigned char)(self->frameFlags >> 5) & 1;
        goto flag;
    case 0x21:
        bl = self->FocusEnabled;
        goto tri;
    case 0x22:
        bl = self->TabChildren;
    tri:
        GASValue_DropRefs(out);
        if (bl) {
            out[8] = (bl == 1);
            out[0] = 2;
        } else {
            out[0] = 0;
        }
        return 1;
    case 0x24: {
        char* (*getMovie)(char*) = (char* (*)(char*))(*(void***)self)[0xd8 / 8];
        if (((Struct_140d62090_self*)(getMovie((char*)self)))->version < 8)
            return 0;
        if (!self->pScale9Grid) {
            GASValue_DropRefs(out);
            out[0] = 0;
            return 1;
        }
        Struct_140d62090_v12* environment = (Struct_140d62090_v12*)getMovie((char*)self);
        char* heap = environment->globalContext->unk520;
        char* o = ((char* (*)(void*, long long, long long))(*(void***)heap)[0xa])(heap, 0x68, 0);
        Struct_140d62090_v14* rectObject;
        if (o)
            rectObject = (Struct_140d62090_v14*)GASRectangleObject_ctor(o, (char*)environment);
        else
            rectObject = 0;
        const float* f = (const float*)self->pScale9Grid;
        float y = f[1];
        double rect[4];
        float x0 = f[0] / 20.0f;
        float x1 = (f[0] + f[2]) / 20.0f;
        float y1 = (y + f[3]) / 20.0f;
        rect[3] = y1;
        rect[2] = x1;
        rect[0] = x0;
        rect[1] = y / 20.0f;
        GASRectangleObject_SetProperties_a9780((char*)rectObject, (char*)environment, rect);
        GASValue_SetAsObject(out, (char*)rectObject);
        if (rectObject) {
            int c = rectObject->refCount;
            if (c & 0x3ffffff) {
                rectObject->refCount = c - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)rectObject);
            }
        }
        return 1;
    }
    case 0x25: {
        void* p = self->pHitAreaHandle;
        if (p) {
            GASValue_SetAsCharacterHandle(out, p);
            return 1;
        }
        GASValue_DropRefs(out);
        out[0] = 0;
        return 0;
    }
    case 0x45: {
        char* (*getMovie)(char*) = (char* (*)(char*))(*(void***)self)[0xd8 / 8];
        Struct_140d62090_m* m = (Struct_140d62090_m*)getMovie((char*)self);
        if (m->globalContext->unk558 != 1)
            return 0;
        bl = (unsigned char)(self->stateFlags >> 0xb) & 1;
    flag:
        GASValue_DropRefs(out);
        out[0] = 2;
        out[8] = bl;
        return 1;
    }
    default:
        return 0;
    }
}
