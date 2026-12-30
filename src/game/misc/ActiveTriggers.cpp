// ActiveTriggers: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActiveTriggers.h
#include "types/ActiveTriggers.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
namespace {
// Struct_1404065b0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404065b0_p {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1404065b0_p) == 0x18, "Struct_1404065b0_p layout");
}
namespace {
// Struct_1404065b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404065b0_self {
    unsigned char _pad_0[0x28];
    void* entries;                        // 28  src: GUESS (medium)
    int entryCount;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404065b0_self) == 0x38, "Struct_1404065b0_self layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
// 14017ebe0
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
    __forceinline void ReleaseUnchecked() {
        char* base = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)base)->DeleteThis();
        }
    }
};
}

// sub_1404065b0  name: ActiveTriggers::ContactEvent  // src: FO4_PDB (?ContactEvent@ActiveTriggers@@YAXAEBUhknpEventHandlerInput@@AEBUhknpEvent@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.1, 2.7 above the next one)
// Checks if a handle's form ID (at +0x14) is present in the array at self+0x28.
// static
bool ActiveTriggers::ContactEvent(void* self__p, unsigned* handle /* src: GUESS (medium) */) {
    SKD_FN(1404065b0);
    Struct_1404065b0_self* self = (Struct_1404065b0_self*)self__p;
    unsigned formId = *handle;  // src: GUESS (medium)
    s64 index = 0;  // src: GUESS (high)
    RefGuard outerGuard;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&formId, &outerGuard.p);
    if (!outerGuard.p) {
        return false;
    }

    int handleFormId;  // src: GUESS (medium)
    {
        RefGuard innerGuard;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&formId, &innerGuard.p);
        handleFormId = ((Struct_1404065b0_p*)innerGuard.p)->formID;
        innerGuard.ReleaseUnchecked();
        innerGuard.p = nullptr;
    }

    long long entryCount = self->entryCount;  // src: GUESS (medium)
    if (entryCount > 0) {
        int* entry = (int*)self->entries;  // src: GUESS (medium)
        do {
            if (handleFormId == *entry) {
                outerGuard.ReleaseUnchecked();
                outerGuard.p = nullptr;
                return true;
            }
            ++index;
            entry += 2;
        } while (index < entryCount);
    }

    return false;
}
