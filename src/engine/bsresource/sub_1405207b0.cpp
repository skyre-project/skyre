// name: BSResource::AcquireEntryRef  // src: GUESS (confidence: low) (refcount-handoff spin loop on slot+0x20 with Sleep backoff; returns status codes and sets an out fla)
// sub_1405207b0: lock-free slot acquire/swap loop with refcount handoff and Sleep backoff
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1405207b0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405207b0_manager {
    unsigned char _pad_0[0x2B0];
    long long streamLocation;  // 2B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405207b0_manager) == 0x2B8, "Struct_1405207b0_manager layout");
}

namespace {
// Struct_1405207b0_outResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405207b0_outResult {
    unsigned int isClaimed;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1405207b0_outResult) == 0x8, "Struct_1405207b0_outResult layout");
}

namespace {
// Struct_1405207b0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405207b0_slot {
    unsigned char _pad_0[0xC];
    unsigned int slotState;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    long long currentObj;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405207b0_slot) == 0x28, "Struct_1405207b0_slot layout");
}

namespace {
__forceinline void Acq(long long obj /* src: GUESS (high) */) {
    if (obj) {
        unsigned v = *(unsigned*)(obj + 0x10), o;
        do {
            o = v;
            v = _InterlockedCompareExchange((volatile long*)(obj + 0x10), o + 0x1000, o);
        } while (v != o);
    }
}
__forceinline void Rel(long long obj /* src: GUESS (high) */) {
    if (obj) {
        unsigned v = *(unsigned*)(obj + 0x10), o, n;
        do {
            o = v;
            n = o - 0x1000;
            v = _InterlockedCompareExchange((volatile long*)(obj + 0x10), n, o);
        } while (v != o);
        if ((n & 0xFFFFF000) == 0)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
}
}

extern "C" int sub_1405207b0(Struct_1405207b0_manager* manager /* src: GUESS (medium) */,
                             Struct_1405207b0_slot* slot /* src: GUESS (medium) */,
                             Struct_1405207b0_outResult* outResult /* src: GUESS (medium) */) {
    unsigned slotState;  // src: GUESS (medium)
    unsigned spinCount = 0;  // src: GUESS (medium)
    unsigned stateBits;  // src: GUESS (medium)
    unsigned prevSlotState;  // src: GUESS (medium)
    unsigned status = 0;  // src: GUESS (medium)
    s64 heldObj = 0;  // src: GUESS (medium)
    long long loadedObj;  // src: GUESS (medium)
    long long loadedObj2;  // src: GUESS (medium)
    long long currentObj;  // src: GUESS (medium)
    s64 prevHeld;  // src: GUESS (medium)
    bool swapOk;  // src: GUESS (medium)
    slotState = slot->slotState;
    heldObj = 0;
    spinCount = 0;
    outResult->isClaimed = 0;
    for (;;) {
        while (1) {
            stateBits = slotState & 0x70000000;
            if (slotState != 1)
                break;
            loadedObj = slot->currentObj;
            currentObj = _InterlockedCompareExchange64(&slot->currentObj, loadedObj, loadedObj);
            if (currentObj != heldObj) {
                prevHeld = heldObj;
                Acq(currentObj);
                heldObj = currentObj;
                Rel(prevHeld);
            }
            if (heldObj == loadedObj) {
                currentObj = slot->currentObj;
                if (loadedObj != currentObj) {
                    Acq(currentObj);
                    Rel(loadedObj);
                }
            }
            if (heldObj) {
                prevSlotState = _InterlockedCompareExchange((volatile long*)&slot->slotState, 0x20000001, 1);
                swapOk = (prevSlotState == 1);
            LABEL_54:
                slotState = prevSlotState;
                if (swapOk) {
                    outResult->isClaimed = 1;
                    status = 6;
                    goto LABEL_58;
                }
            } else {
                if (!manager->streamLocation)
                    return 1;
                slotState = _InterlockedCompareExchange((volatile long*)&slot->slotState, 0x10000001, 1);
                if (slotState == 1) {
                    outResult->isClaimed = 1;
                    return 6;
                }
            }
        }
        if (stateBits != 0x70000000)
            break;
        if (spinCount >= 0x2710) {
            Sleep(1);
        } else {
            ++spinCount;
            Sleep(0);
        }
        slotState = slot->slotState;
    }
    if (stateBits == 0x50000000) {
        loadedObj2 = slot->currentObj;
        currentObj = _InterlockedCompareExchange64(&slot->currentObj, loadedObj2, loadedObj2);
        if (currentObj != heldObj) {
            prevHeld = heldObj;
            Acq(currentObj);
            heldObj = currentObj;
            Rel(prevHeld);
        }
        if (heldObj == loadedObj2) {
            currentObj = slot->currentObj;
            if (loadedObj2 != currentObj) {
                Acq(currentObj);
                Rel(loadedObj2);
            }
        }
        if (!heldObj)
            return 1;
        prevSlotState = _InterlockedCompareExchange((volatile long*)&slot->slotState, (slotState & 0x7FFFFFF) | 0x20000000, slotState);
        swapOk = (prevSlotState == slotState);
        goto LABEL_54;
    }
    status = ((stateBits - 0x30000000) & 0xEFFFFFFF) != 0 ? 6 : 0;
LABEL_58:
    Rel(heldObj);
    return status;
}
