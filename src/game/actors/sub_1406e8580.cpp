// name: AIProcess::GetCurrentDestinationReference  // src: FO4_PDB (order: between 1406e8440 and 1406e8920; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 900, here 919)
// Reconstruct sub_1406e8580: resolve package target reference by target type and procedure index
#include "types/Actor.h"
#include "types/Character.h"
#include "types/AIProcess.h"
#include "types/TESPackage.h"
#include "types/PackageLocation.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct TESPackage;

namespace {
// Struct_1406e8580_package: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e8580_package {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x88];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkF8[0x8];           // F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406e8580_package) == 0x100, "Struct_1406e8580_package layout");
}

extern "C" TESPackage* ExtraDataList_GetPackageExtra(void* self);  // 140164cc0
extern "C" int ExtraDataList_GetPackageExtraIndex(void* self);  // 140164d80
extern "C" int* ExtraDataList_GetPackageExtraTarget(void* list, void* out);  // 140164db0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" TESPackage* Actor_GetCurrentPackage_a15c0(Actor* a);  // 1406a15c0

extern "C" int* DAT_1420b7dc0[];

namespace {

__forceinline void IncRef(char* p) {
    if (p) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(p + 0x28));
    }
}

__forceinline void DecRef(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(rc + 8), -1) - 1) & 0x3FF) == 0) {
            (*reinterpret_cast<void (**)(void*)>(*reinterpret_cast<uintptr_t*>(rc) + 8))(rc);
        }
    }
}

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline explicit RefPtr(char* q) {
        IncRef(q);
        p = q;
    }
    __forceinline ~RefPtr() {
        DecRef(p);
    }
    __forceinline void assign(char* q) {
        if (p != q) {
            IncRef(q);
            char* old = p;
            p = q;
            DecRef(old);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_1406e8580(AIProcess* self /* src: GUESS (high) */, Struct_1406e8580_package* package /* src: GUESS (medium) */, bool skipResolve /* src: GUESS (medium) */) {
    // self+0x20 holds the package's current target ref
    TESPackage* targetRef = self->currentPackage.package;  // src: GUESS (medium)
    int procIndex;  // src: GUESS (medium)
    if (self->GetCurrentPackage_140721f30()) {
        procIndex = self->GetRunOnceProcedureIndex();
    } else {
        procIndex = self->currentPackage.currentProcedureIndex;
    }

    char* result = nullptr;  // src: GUESS (medium)
    RefPtr handleRef;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&self->target, &handleRef.p);

    if (!skipResolve && (!targetRef || targetRef->IsInterruptPackage())) {
        targetRef = ExtraDataList_GetPackageExtra(&package->extraList);
        procIndex = ExtraDataList_GetPackageExtraIndex(&package->extraList);
        int outIndex;  // src: GUESS (low)
        int* handle = ExtraDataList_GetPackageExtraTarget(&package->extraList, &outIndex);  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &handleRef.p);
    }

    if (targetRef && (int)targetRef->procedureType != -1) {
        RefPtr resultRef(handleRef.p);  // src: GUESS (medium)
        unsigned handleCopy = self->arrestTarget;  // src: GUESS (low)
        RefPtr fallbackRef;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleCopy, &fallbackRef.p);

        int* row = Procedure_Action[(int)targetRef->procedureType];  // src: GUESS (low)
        int code = row[procIndex];  // src: GUESS (low)
        switch (code) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0x1B:
        case 0x1D:
        case 0x29:
        case 0x2B:
        case 0x31: {
            PackageLocation* pkgLocation = targetRef->packLoc;  // src: GUESS (low)
            if (pkgLocation) {
                result = pkgLocation->GetLocReference();
            }
            resultRef.assign(result);
            if (!resultRef.p) {
                if (fallbackRef.p) {
                    IncRef(fallbackRef.p);
                    resultRef.p = fallbackRef.p;
                } else if (package) {
                    IncRef((char*)package);
                    resultRef.p = (char*)package;
                }
            }
            break;
        }
        case 0x1A: {
            if (resultRef.p) {
                if (*reinterpret_cast<unsigned char*>(handleRef.p + 0x1A) == 0x3E) {
                    result = resultRef.p;
                }
                if (result) {
                    TESPackage* currentPkg = Actor_GetCurrentPackage_a15c0((Actor*)result);  // src: GUESS (low)
                    if (currentPkg) {
                        Character* locationRef = currentPkg->GetLocationReference((Actor*)result);  // src: GUESS (low)
                        resultRef.assign((char*)locationRef);
                    }
                }
            }
            break;
        }
        case 0x2E: {
            if ((*(unsigned char*)&targetRef->packData.packageSpecificFlags & 4) == 0) {
                PackageLocation* scanLocation = targetRef->packLoc;  // src: GUESS (low)
                if (scanLocation) {
                    Actor* scanActor = (Actor*)scanLocation->GetLocReference();  // src: GUESS (low)
                    resultRef.assign((char*)scanActor);
                    break;
                }
            }
            if (*(void**)&package->unkF8 && !resultRef.p) {
                if (fallbackRef.p) {
                    IncRef(fallbackRef.p);
                    resultRef.p = fallbackRef.p;
                }
                if (!resultRef.p && package) {
                    IncRef((char*)package);
                    resultRef.p = (char*)package;
                }
            }
            break;
        }
        case 0x36: {
            PackageLocation* pickedLocation = targetRef->packLoc;  // src: GUESS (low)
            if (pickedLocation) {
                Actor* pickedActor = (Actor*)pickedLocation->GetLocReference();  // src: GUESS (low)
                resultRef.assign((char*)pickedActor);
            }
            if (!resultRef.p) {
                if (fallbackRef.p) {
                    IncRef(fallbackRef.p);
                    resultRef.p = fallbackRef.p;
                } else if (package) {
                    IncRef((char*)package);
                    resultRef.p = (char*)package;
                }
            }
            break;
        }
        default:
            break;
        }
        result = resultRef.p;
    }

    return result;
}
