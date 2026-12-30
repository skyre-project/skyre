// name: GASSelectionCtorFunction::CaptureFocus  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.714, 6 matched callees agree; declared void GASSelectionCtorFunction::CaptureFocus(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Resolves a per-slot refcounted handler from a1's two indices, then dispatches it (refcount-managed).
#include "types/GASValue.h"
#include "types/GFxASCharacter.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc4360_v6: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dc4360_v6 {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndexes;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140dc4360_v6_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dc4360_v6_el {
    char* focusedProxy;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x48];         // 08
};
}

namespace {
// Struct_140dc4360_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc4360_v12 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc4360_v12) == 0xC, "Struct_140dc4360_v12 layout");
}

namespace {
// Struct_140dc4360_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc4360_v11 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* focusedCharacter;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc4360_v11) == 0x10, "Struct_140dc4360_v11 layout");
}
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GFxMovieRoot_ActivateFocusCapture(char* self, unsigned int idx);  // 140d41770
extern "C" void GRefCountNTSImpl_Release(char* self);  // 140cf3270
extern "C" void GFxMovieRoot_HideFocusRect(char* self, unsigned int idx);  // 140d4a270
extern "C" void GASValue_SetAsCharacter(char* a, GFxASCharacter* b);  // 140d0d5c0
extern "C" void GFxMovieRoot_SetKeyboardFocusTo(char* self, char* obj, unsigned int idx);  // 140d51eb0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc4360(GASFnCall* fnCall) {
    GASValue* result;
    char* movieBase;
    GFxASCharacter* asCharacter;
    Struct_140dc4360_v11* capturedProxy;
    Struct_140dc4360_v12* unk08;
    Struct_140dc4360_v11* focusedProxy;
    char* focusedCharacter;
    char* t;
    GMemoryHeap* o;
    unsigned int controllerIdx;
    unsigned long long groupIndex;
    unsigned long long groupOffset;
    int cnt;
    bool r15;

    result = fnCall->Result;
    GASValue_DropRefs(result);
    result->T = 0;
    if (fnCall->NArgs < 1) {
        r15 = true;
    } else {
        t = GASFnCall_Arg((char*)fnCall, 0);
        r15 = GASValue_ToBool(t, (long long)fnCall->Env);
    }
    controllerIdx = 0;
    movieBase = ((char* (*)(char*))GASEnvironment_GetMovieRoot)((char*)fnCall->Env);
    if (fnCall->NArgs >= 2) {
        t = GASFnCall_Arg((char*)fnCall, 1);
        controllerIdx = ((unsigned long long (*)(char*, long long))GASValue_ToUInt32)(t, (long long)fnCall->Env);
    }
    asCharacter = 0;
    groupIndex = ((Struct_140dc4360_v6*)((char*)movieBase + (unsigned long long)controllerIdx))->focusGroupIndexes + 0x7b;
    groupOffset = 0xA * groupIndex;
    capturedProxy = (Struct_140dc4360_v11*)((Struct_140dc4360_v6_el*)movieBase)[groupIndex].focusedProxy;
    if (capturedProxy) {
        unk08 = (Struct_140dc4360_v12*)capturedProxy->focusedCharacter;
        if (unk08) {
            asCharacter = (GFxASCharacter*)unk08;
            cnt = unk08->refCount + 1;
            asCharacter->RefCount = cnt;
            cnt = asCharacter->RefCount + 1;
            asCharacter->RefCount = cnt;
        } else {
            if ((capturedProxy->refCount)-- == 1) {
                o = GMemory_pGlobalHeap;
                o->vtbl->Free(o, capturedProxy);
            }
            ((char**)movieBase)[groupOffset] = 0;
        }
    }
    if (asCharacter) goto LABEL_20;
    GFxMovieRoot_ActivateFocusCapture(movieBase, controllerIdx);
    groupIndex = ((Struct_140dc4360_v6*)((char*)movieBase + (unsigned long long)controllerIdx))->focusGroupIndexes + 0x7b;
    groupOffset = 0xA * groupIndex;
    focusedProxy = (Struct_140dc4360_v11*)((Struct_140dc4360_v6_el*)movieBase)[groupIndex].focusedProxy;
    if (focusedProxy) {
        focusedCharacter = (char*)focusedProxy->focusedCharacter;
        if (focusedCharacter) {
            asCharacter = (GFxASCharacter*)focusedCharacter;
            cnt = asCharacter->RefCount + 1;
            asCharacter->RefCount = cnt;
            cnt = asCharacter->RefCount + 1;
            asCharacter->RefCount = cnt;
            GRefCountNTSImpl_Release((char*)asCharacter);
            cnt = asCharacter->RefCount + 1;
            asCharacter->RefCount = cnt;
        } else {
            if ((focusedProxy->refCount)-- == 1) {
                o = GMemory_pGlobalHeap;
                o->vtbl->Free(o, focusedProxy);
            }
            ((char**)movieBase)[groupOffset] = 0;
        }
    }
    if (asCharacter) {
    LABEL_20:
        GRefCountNTSImpl_Release((char*)asCharacter);
    }
    if (r15) {
        if (!asCharacter) return;
        if (((bool (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)asCharacter)->vf37)(asCharacter))
            GFxMovieRoot_SetKeyboardFocusTo(movieBase, (char*)asCharacter, controllerIdx);
    } else {
        GFxMovieRoot_HideFocusRect(movieBase, controllerIdx);
    }
    if (asCharacter) {
        GASValue_SetAsCharacter((char*)fnCall->Result, asCharacter);
        GRefCountNTSImpl_Release((char*)asCharacter);
    }
}
