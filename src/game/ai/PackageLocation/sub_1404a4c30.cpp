// name: PackageLocation::GetRunningPackageLocReference  // src: FO4_PDB (PackageLocation::GetRunningPackageLocReference, tufill sim 0.69)
// sub_1404a4c30 -- resolve a target-selector to a reference: kind 0 looks up the stored
// ref handle, kinds 2/3/12 use the given ref, kinds 4/5 resolve the ref's linked handle
// (falling back to the ref itself), kind 6 follows sub_140302050; others give null.
#include <intrin.h>
#include "ref_release.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404a4c30_apActor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a4c30_apActor {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  // src: FO4_PDB (confidence: medium) (Actor::pCurrentProcess)
};
static_assert(sizeof(Struct_1404a4c30_apActor) == 0x100, "Struct_1404a4c30_apActor layout");
}
extern "C" {
void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(const unsigned*, void*);  // LookupReferenceByHandle
const unsigned* AIProcess_GetGenericLocation(void*, void*);
void* TESObjectREFR_GetLinkedRef(void*, int);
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
            RefBase* b = &p->base;  // src: GUESS (high) (address of base, used for refcount release)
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
        unsigned h = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (high) (invalid handle unless kind is 0)
        if (!kind) h = handle;
        return h;
    }
};
}

extern "C" Ref* sub_1404a4c30(Selector* sel /* src: GUESS (high) */, Ref* apActor /* name src: FO4_PDB */) {
    Ref* result = nullptr;  // src: GUESS (high) (value returned to caller)
    char kind = sel->kind;
    if (kind == 2) {
        if (apActor) result = apActor;
    } else {
        switch (kind) {
        case 0: {
            unsigned h = sel->getHandle();  // src: GUESS (high) (handle passed to the lookup)
            RefPtr p;  // src: GUESS (medium) (ref out-param of the lookup)
            p.p = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &p);
            result = p.p;
            break;
        }
        case 3:
        case 12:
            result = apActor;
            break;
        case 4:
        case 5: {
            char tmp[8];  // src: GUESS (low) (scratch buffer for the handle resolver)
            const unsigned* h = AIProcess_GetGenericLocation(((Struct_1404a4c30_apActor*)apActor)->currentProcess, tmp);  // src: GUESS (medium) (linked handle of ref)
            RefPtr p;  // src: GUESS (medium) (linked ref from the lookup)
            p.p = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &p);
            result = apActor;
            if (p.p) result = p.p;
            break;
        }
        case 6:
            if (apActor && TESObjectREFR_GetLinkedRef(apActor, 0)) result = (Ref*)TESObjectREFR_GetLinkedRef(apActor, 0);
            break;
        }
    }
    return result;
}
