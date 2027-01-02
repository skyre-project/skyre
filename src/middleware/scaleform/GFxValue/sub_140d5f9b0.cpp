// name: GFx_InitializeClassInstance  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.808, 5 matched callees agree; declared void GFx_InitializeClassInstance(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Acquires refcounted handles from a1 (+0x10, +0x30), calls sub_140d38650, releases the handles, then calls sub_140cf3270 on v3.
#include "types/GASFnCall.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GFxASCharacter.h"
#include <windows.h>

// GFxASCharacter in sub_140d5f9b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void* environment);  // 140d0df40: a3: retail r8, passed through to sub_140d0d4c0
extern "C" void** GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" char GFxASCharacter_SetProtoToPrototypeOf(void* self, long long p);  // 140d38650
extern "C" char* GASFnCall_Arg(char* self, int x);  // 140d0c7f0
extern "C" char GRefCountNTSImpl_Release(void* self);  // 140cf3270

namespace {
struct Hold {
    long long a;
    GRefCountBaseGC_323* b;
    unsigned char f;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d5f9b0(GASFnCall* fnCall) {
    GFxASCharacter* targetSprite = (GFxASCharacter*)GASObjectInterface_ToSprite_14810((void**)fnCall->ThisPtr);
    if (targetSprite)
        ++targetSprite->RefCount;
    char* prototypeArgument = GASFnCall_Arg((char*)fnCall, 0);
    Hold h;
    GASValue_ToFunction(prototypeArgument, (long long*)&h, fnCall->Env);
    long long psrcObj = h.a + 0x20;
    if (!h.a)
        psrcObj = 0;
    char r = GFxASCharacter_SetProtoToPrototypeOf(targetSprite, psrcObj);
    if ((h.f & 2) == 0) {
        if (h.a) {
            int unk10 = ((GRefCountBaseGC_323*)h.a)->RefCount;
            if ((unk10 & 0x3FFFFFF) != 0) {
                ((GRefCountBaseGC_323*)h.a)->RefCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)h.a);
            }
        }
    }
    h.a = 0;
    if ((h.f & 1) == 0) {
        if (h.b) {
            int unk10 = h.b->RefCount;
            if ((unk10 & 0x3FFFFFF) != 0) {
                h.b->RefCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)h.b);
            }
        }
    }
    h.b = 0;
    if (targetSprite)
        r = GRefCountNTSImpl_Release(targetSprite);
    return r;
}
