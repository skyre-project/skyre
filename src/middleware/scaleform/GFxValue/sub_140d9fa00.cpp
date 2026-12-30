// name: GASColorProto::SetRGB  // src: GUESS (confidence: medium) (ActionScript Color.setRGB: takes the three channels from a number as added values)
// sub_140d9fa00 -- Scaleform AS2 Color.setRGB: when the target is a Color holder (sub_140d0c840 id 0x15), resolves the
// controlled sprite via the weak ref at (this_obj-0x20)+0x68 (acquiring it; an expired ref is freed and cleared) and, with
// one argument, writes the packed 0xRRGGBB value into the sprite's colour transform as additive terms
// (floats +0x38..+0x4c = {0, R, 0, G, 0, B}, alpha terms kept), then notifies it (vfunc +8, then +0x40(0)).
// Otherwise falls through to the generic "Color" member handler sub_140d0dd80(a1, "Color", 0, 0).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d9fa00_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9fa00_r {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fa00_r) == 0xC, "Struct_140d9fa00_r layout");
}

namespace {
// Struct_140d9fa00_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9fa00_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d9fa00_vt) == 0x10, "Struct_140d9fa00_vt layout");
}

namespace {
// Struct_140d9fa00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9fa00_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d9fa00_unk00) == 0x48, "Struct_140d9fa00_unk00 layout");
}

namespace {
// Struct_140d9fa00_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9fa00_v3 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x2C];
    unsigned char colorTransform[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fa00_v3) == 0x40, "Struct_140d9fa00_v3 layout");
}

namespace {
// Struct_140d9fa00_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9fa00_v4 {
    unsigned char _pad_0[0x68];
    char* targetRef;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fa00_v4) == 0x70, "Struct_140d9fa00_v4 layout");
}

namespace {
// Struct_140d9fa00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9fa00_self {
    unsigned char _pad_0[0x10];
    void* thisObject;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    void* environment;                        // 30  src: GUESS (medium)
    int argCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d9fa00_self) == 0x40, "Struct_140d9fa00_self layout");
}

namespace {
// Struct_140d9fa00_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9fa00_v5 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140d9fa00_r* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fa00_v5) == 0x10, "Struct_140d9fa00_v5 layout");
}
struct Val;

extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, long long c, long long d);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(void** self, int idx);  // 140d0c7f0
extern "C" void GRefCountNTSImpl_Release(char* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d9fa00(void** fnCall /* src: GUESS (medium) */) {
    Struct_140d9fa00_self* self = (Struct_140d9fa00_self*)fnCall;
    if (!GASFnCall_CheckThisPtr(fnCall, 0x15)) {
        GASFnCall_ThisPtrError((char*)self, "Color", 0, 0);
        return;
    }
    char* rax = (char*)self->thisObject;
    Struct_140d9fa00_v3* colorTarget = 0;
    Struct_140d9fa00_v4* colorObject = (Struct_140d9fa00_v4*)(rax - 0x20);
    if (!rax)
        colorObject = 0;
    if (colorObject) {
        Struct_140d9fa00_v5* transformSlot = (Struct_140d9fa00_v5*)colorObject->targetRef;
        if (transformSlot) {
            Struct_140d9fa00_r* r = transformSlot->character;
            if (r) {
                colorTarget = (Struct_140d9fa00_v3*)r;
                colorTarget->refCount = r->refCount + 1;
                colorTarget->refCount = colorTarget->refCount + 1;
                GRefCountNTSImpl_Release((char*)colorTarget);
            } else {
                if (--transformSlot->refCount == 0)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, transformSlot);
                colorObject->targetRef = (char*)colorTarget;
            }
        }
        if (self->argCount >= 1) {
            if (!colorTarget)
                return;
            char* argValue = GASFnCall_Arg(fnCall, 0);
            double argNumber = GASValue_ToNumber((Val*)argValue, (char*)self->environment);
            long long c = argNumber;
            float r = (float)(unsigned char)((unsigned)c >> 16);
            float g = (float)(unsigned char)((unsigned)c >> 8);
            float b = (float)(unsigned char)c;
            Struct_140d9fa00_vt* vt = (Struct_140d9fa00_vt*)colorTarget->vtbl;
            float* p = (float*)&colorTarget->colorTransform;
            // retail rewrites both 16-byte lanes; the alpha terms (p[6], p[7]) keep their old values
            p[0] = 0;
            p[1] = r;
            p[2] = 0;
            p[3] = g;
            p[4] = 0;
            p[5] = b;
            (*(void (**)(void*))vt->unk08)(colorTarget);
            (*(void (**)(void*, int))((Struct_140d9fa00_unk00*)colorTarget->vtbl)->unk40)(colorTarget, 0);
        }
        if (colorTarget)
            GRefCountNTSImpl_Release((char*)colorTarget);
    }
}
