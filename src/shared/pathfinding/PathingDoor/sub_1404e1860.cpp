// name: PathingDoor::GetApproachDistance  // src: LE_MAP (?GetApproachDistance@PathingDoor@@UBEMXZ, matched by vtable slot 0xe of PathingDoor +1 more)
// sub_1404e1860: cached lookup via global at DAT_14219e55c, ref-counted handle, returns float-in-__m128 (0 or DAT_1420aa2f8).
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/PathingDoor.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct TESObjectREFR;

namespace {
// Struct_1404e1860_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e1860_refObj {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e1860_refObj) == 0x48, "Struct_1404e1860_refObj layout");
}

// Opaque_1404e1860_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404e1860_child;

extern "C" unsigned DAT_14219e55c;
extern "C" char* DAT_1431df208;
extern "C" float DAT_1420aa2f8;
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" bool TESObjectDOOR_TestFlagsBit1(void* a);  // 1402830d0
extern "C" void Pathing_GetFormByNumericID(void* a, void* b);  // 1404db7d0

namespace {
struct RefGuard {
    char* p;
    RefGuard() : p(0) {}
    ~RefGuard() {
        if (p && (((unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}

// Object the function works on
extern "C" __m128 sub_1404e1860(PathingDoor* self /* src: GUESS (high) */) {
    typedef char* (*FnDb)(char*, char*);
    RefGuard g;  // src: GUESS (medium) (scope guard releasing refObj handle on return)
    float result = 0.0f;  // src: GUESS (medium) (returned as xmm, 0 unless flag set)
    unsigned cachedId = self->doorHandle;  // src: GUESS (low) (cached handle id stored in unk14)
    unsigned handleOut = 0, handleIn = 0;  // src: GUESS (low) (handle slots for CreateRefHandle / GetSmartPointer)
    TESObjectREFR* lookup = 0;  // src: GUESS (medium) (result of DAT_1431df208 lookup)
    TESObjectREFR* candidate = 0;  // src: GUESS (medium) (lookup accepted when marker byte is 0x3d)
    Struct_1404e1860_refObj* refObj = 0;  // src: GUESS (medium) (object from smart pointer)
    Opaque_1404e1860_child* child = 0;  // src: GUESS (low) (object at +0x40 of refObj)
    char* smartPtr = 0;  // src: GUESS (medium) (out param of GetSmartPointer)
    if (cachedId == BSUntypedPointerHandle_16_10_hNull) {
        lookup = (TESObjectREFR*)((FnDb)Pathing_GetFormByNumericID)(Pathing_pInstance, (char*)(unsigned long long)self->doorID);
        candidate = 0;
        if (!lookup)
            goto L8;
        if ((char)lookup->formType == 0x3d)
            candidate = lookup;
        if (candidate && (candidate->_refCount & 0x3ff) == 0) {
            cachedId = BSUntypedPointerHandle_16_10_hNull;
        } else {
        L8:
            CreateRefHandle(&handleOut, candidate);
            cachedId = handleOut;
        }
        self->doorHandle = cachedId;
    }
    handleIn = cachedId;
    smartPtr = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleIn, &smartPtr);
    refObj = (Struct_1404e1860_refObj*)smartPtr;
    g.p = (char*)refObj;
    if (refObj) {
        child = (Opaque_1404e1860_child*)refObj->baseObject;
        if (child) {
            if (TESObjectDOOR_TestFlagsBit1(child))
                result = fDistanceFadeActorAutoLoadDoor;
        }
    }
    return _mm_set_ss(result);
}
