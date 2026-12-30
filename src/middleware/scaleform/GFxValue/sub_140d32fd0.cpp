// name: GFxASCharacter::ExecuteFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.689, 4 matched callees agree; declared bool GFxASCharacter::ExecuteFunction(GASFunctionRef const &,GArray<GASValue,2,GArrayDefaultPolicy> const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d32fd0: conditional vector-slot shuffle driven by functor a2; returns true on success.
#include "types/GFxASCharacter.h"
#include "types/GASPagedStack_GASValue_32.h"
#include "types/GASFunctionRef.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"

namespace {
// Struct_140d32fd0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d32fd0_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d32fd0_v21) == 0x14, "Struct_140d32fd0_v21 layout");
}

namespace {
// Struct_140d32fd0_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d32fd0_v23 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d32fd0_v23) == 0x14, "Struct_140d32fd0_v23 layout");
}

namespace {
// Struct_140d32fd0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d32fd0_v9 {
    unsigned char _pad_0[0x10];
    unsigned char stack[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int stackPageCount;                          // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d32fd0_v9) == 0x3C, "Struct_140d32fd0_v9 layout");
}

namespace {
// Struct_140d32fd0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d32fd0_a3 {
    long long arguments;                    // 00  src: GUESS (medium)
    int argCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d32fd0_a3) == 0x10, "Struct_140d32fd0_a3 layout");
}

extern "C" void GASPagedStack_GASValue_32_PopPage(GASPagedStack_GASValue_32* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(GASPagedStack_GASValue_32* p);  // 140cf6b80
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char DAT_141a23588[];

namespace {
struct Ctx {
    void* vt;                           // +0x00 (0x40)
    char* p48;                          // +0x08
    char* p50;                          // +0x10
    long long v58;                      // +0x18
    long long v60;                      // +0x20
    char v68;                           // +0x28
    long long v70;                      // +0x30
    int v78;                            // +0x38
    int v7c;                            // +0x3C
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d32fd0(GFxASCharacter* self, GASFunctionRef* function, Struct_140d32fd0_a3* params) {
    if (!function->Function)
        return 0;

    char buffer[32];
    buffer[0] = 0;
    Struct_140d32fd0_v9* environment = (Struct_140d32fd0_v9*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf1C)(self);
    int unk08 = params->argCount;
    char* savedEnvironment = (char*)environment;

    if (unk08 > 0) {
        int argumentIndex = unk08 - 1;
        GASPagedStack_GASValue_32* unk10 = (GASPagedStack_GASValue_32*)&environment->stack;
        long long position = 0x20LL * argumentIndex;
        do {
            char* unk00 = (char*)params->arguments;
            unk10->pCurrent += 0x20;
            char* argSrc = (char*)position + (long long)unk00;
            if ((unsigned long long)unk10->pCurrent >= (unsigned long long)unk10->pPageEnd)
                GASPagedStack_GASValue_32_PushPage(unk10);
            GASValue_ctor_0b700((char*)unk10->pCurrent, argSrc);
            position -= 0x20;
            --argumentIndex;
        } while (argumentIndex >= 0);
        environment = (Struct_140d32fd0_v9*)savedEnvironment;
    }

    GASPagedStack_GASValue_32* gasValue = (GASPagedStack_GASValue_32*)&environment->stack;
    int firstArgument = (((long long)gasValue->pCurrent - (long long)gasValue->pPageStart) >> 5) - 0x20 + 0x20 * environment->stackPageCount;

    Ctx c;
    c.p48 = buffer;
    c.v70 = (long long)environment;
    c.v7c = firstArgument;
    c.p50 = (char*)&self->objectInterface;
    c.vt = GASFnCall_vftable;
    c.v68 = 0;
    c.v58 = 0;
    c.v60 = 0;
    c.v78 = unk08;

    void* obj = function->Function;
    (*(void (**)(void*, void*, long long, long long))(*(char**)obj + 0x50))(obj, &c, (long long)function->LocalFrame, 0);
    char functionFlags = c.v68;
    c.vt = GASFnCall_vftable;
    if ((functionFlags & 2) == 0) {
        Struct_140d32fd0_v21* releasedFunction = (Struct_140d32fd0_v21*)c.v58;
        if (releasedFunction) {
            int unk10 = releasedFunction->refCount;
            if (unk10 & 0x3FFFFFF) {
                releasedFunction->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)releasedFunction);
                functionFlags = c.v68;
            }
        }
    }
    c.v58 = 0;
    if ((functionFlags & 1) == 0) {
        Struct_140d32fd0_v23* releasedFrame = (Struct_140d32fd0_v23*)c.v60;
        if (releasedFrame) {
            int unk10 = releasedFrame->refCount;
            if (unk10 & 0x3FFFFFF) {
                releasedFrame->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)releasedFrame);
            }
        }
    }

    if (unk08 > 0) {
        do {
            GASValue_dtor((char*)gasValue->pCurrent);
            *(char**)&gasValue->pCurrent += -0x20;
            if ((unsigned long long)gasValue->pCurrent < (unsigned long long)gasValue->pPageStart)
                GASPagedStack_GASValue_32_PopPage(gasValue);
            --unk08;
        } while (unk08);
    }

    GASValue_dtor(buffer);
    return 1;
}
