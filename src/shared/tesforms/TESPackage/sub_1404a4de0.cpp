// name: PackageLocation::IsRefAtLocationTrigger  // src: LE_MAP (?IsRefAtLocationTrigger@PackageLocation@@QAE_NPAVActor@@PAVTESObjectREFR@@AA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404a4de0 -- condition helper: resolve the target selector to a reference (same
// rules as sub_1404a4c30, inlined); if it is a type-0x18 object with a lock/link record,
// evaluate sub_140407cc0 between the two refs' positions into *out. Returns whether the
// target resolved to such an object.
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "ref_release.h"
#include "types/TESTrapListener.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/TESBoundObject.h"

// Opaque_1404a4de0_posA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a4de0_posA;
extern "C" {
void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(const unsigned*, void*);  // LookupReferenceByHandle
const unsigned* AIProcess_GetGenericLocation(void*, void*);
void* TESObjectREFR_GetLinkedRef(void*, int);
void* TESTrapListener_GetListener_07aa0(void*);
void* TESObjectREFR_GetHandle_f60c0(void*, void*);
bool sub_140407cc0(void*, void*, void*);
extern unsigned DAT_14219e55c;  // invalid handle
}

namespace {
struct RefBase {
    void** vtbl;
    volatile long rc;
};
struct Ref {
    char pad[0x20];
    RefBase base;  // +0x20, refcount +0x28
};
struct RefPtr {
    Ref* p;
    __forceinline ~RefPtr() {
        if (p) {
            RefBase* b = &p->base;  // src: GUESS (low)
            refs::Release((BSHandleRefObject*)b);
        }
    }
};
struct Selector {
    char pad[8];
    char kind;
    char pad9[7];
    unsigned handle;  // +0x10
    __forceinline unsigned getHandle() const {
        unsigned h = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        if (!kind) h = handle;
        return h;
    }
};
}

namespace {
__forceinline Ref* resolve(Selector* sel /* src: GUESS (medium) */, Ref* ref /* src: GUESS (medium) */) {
    Ref* result = nullptr;  // src: GUESS (medium)
    char kind = sel->kind;  // src: GUESS (medium)
    if (kind == 2) {
        if (ref) result = ref;
    } else {
        switch (kind) {
        case 0: {
            unsigned handle = sel->getHandle();  // src: GUESS (low)
            RefPtr handleRef;  // src: GUESS (low)
            handleRef.p = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &handleRef);
            result = handleRef.p;
            break;
        }
        case 3:
        case 12:
            result = ref;
            break;
        case 4:
        case 5: {
            char tmp[8];  // src: GUESS (low)
            const unsigned* handle = AIProcess_GetGenericLocation(((Actor*)ref)->currentProcess, tmp);  // src: GUESS (low)
            RefPtr handleRef;  // src: GUESS (low)
            handleRef.p = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &handleRef);
            result = ref;
            if (handleRef.p) result = handleRef.p;
            break;
        }
        case 6:
            if (ref && TESObjectREFR_GetLinkedRef(ref, 0)) result = (Ref*)TESObjectREFR_GetLinkedRef(ref, 0);
            break;
        }
    }
    return result;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1404a4de0(Selector* sel /* src: GUESS (medium) */, Ref* ref /* src: GUESS (medium) */,
                              Ref* other /* src: GUESS (medium) */, bool* out /* src: GUESS (high) */) {
    *out = false;
    Ref* resolved = resolve(sel, ref);  // src: GUESS (medium)
    if (resolved && ((TESBoundObject*)(((TESObjectREFR*)resolved)->data.objectReference))->formType == 0x18) {
        TESTrapListener* lockLink = (TESTrapListener*)TESTrapListener_GetListener_07aa0(resolved);  // src: GUESS (low)
        if (lockLink) {
            char firstBuf[4];  // src: GUESS (low)
            char secondBuf[4];  // src: GUESS (low)
            Opaque_1404a4de0_posA* posA = (Opaque_1404a4de0_posA*)TESObjectREFR_GetHandle_f60c0(resolved, firstBuf);  // src: GUESS (low)
            *out = sub_140407cc0(lockLink, TESObjectREFR_GetHandle_f60c0(other, secondBuf), posA);
        }
        return true;
    }
    return false;
}
