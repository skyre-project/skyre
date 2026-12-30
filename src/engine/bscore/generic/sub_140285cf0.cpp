// name: `anonymous namespace'::AutoDoorFadeCallback::OnFadeComplete  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IFadeDoneCallback; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140285cf0: caches a looked-up value into global object +0x7E8 and releases two refcounted handles.
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "types/_A0x228dd50f__AutoDoorFadeCallback.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_140285cf0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140285cf0_self {
    unsigned char _pad_0[0x10];
    unsigned int refHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140285cf0_self) == 0x14, "Struct_140285cf0_self layout");
}

namespace {
// Struct_140285cf0_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140285cf0_v {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140285cf0_v) == 0x2C, "Struct_140285cf0_v layout");
}

extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" unsigned DAT_14219e55c;

namespace {
struct HandleRel {
    long long v;
    ~HandleRel() {
        if (v && ((_InterlockedExchangeAdd((volatile long*)((char*)v + 0x28), -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)((char*)v + 0x20))->DeleteThis();
    }
};
}

// Releases the refcount on the handle at +0x28 and frees via vtbl slot 1 when the count hits zero.
extern "C" char sub_140285cf0(_A0x228dd50f__AutoDoorFadeCallback* self /* src: GUESS (medium) */) {
    HandleRel guard;  // src: GUESS (medium) — scope-bound handle release
    int value;  // src: GUESS (low) — result of the cache lookup
    int newHandle;  // src: GUESS (medium) — output of CreateRefHandle
    char scratch;  // src: GUESS (low) — out slot passed to the getter
    Actor* handleOut;  // src: GUESS (medium) — out slot for BSPointerHandle::get
    int decrement = -1;  // refcount decrement operand (src: GUESS (low))
    guard.v = 0;
    value = BSPointerHandleManagerInterface_GetSmartPointer(&((Struct_140285cf0_self*)self)->refHandle, &guard.v);
    if (guard.v && (g_pPlayer->actorState1.lifeState & 0x1e00000) == 0) {
        unsigned* handleObj = (unsigned*)g_pPlayer->QLastRiddenMount(&scratch);  // src: GUESS (low) — object fetched via vtbl 0x8a0
        handleOut = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleObj, &handleOut);
        Actor* handleRef = handleOut;  // src: GUESS (medium) — refcounted handle object
        g_pPlayer->PlaceMountAtClosestMountMarker(handleRef);
        PlayerCharacter* global = g_pPlayer;  // src: GUESS (medium) — global object receiving the cached value
        if ((((Struct_140285cf0_v*)guard.v)->refCount & 0x3ff) != 0) {
            CreateRefHandle(&newHandle, (TESObjectREFR*)guard.v);
            value = newHandle;
        } else {
            value = BSUntypedPointerHandle_16_10_hNull;
        }
        global->forceActivateRef = value;
        if (handleRef) {
            if (((_InterlockedExchangeAdd((volatile long*)&handleRef->_refCount, decrement) - 1) & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*handleRef).DeleteThis();
        }
    }
    return value;
}
