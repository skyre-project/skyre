// name: ReleaseCachedSlotEntry  // src: GUESS (confidence: medium) (Locks a slot table, unlinks an LRU-style entry, and hands the target to GarbageCollector::Add)
// sub_1402dc620: conditional release/unlink of a cached entry (lock-guarded slot table update); returns 1.
#include "types/GarbageCollector.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_BSPointerHandleManager_5_HandleEntries_el.h"

namespace {
// Struct_1402dc620_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dc620_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1402dc620_unk08) == 0xC, "Struct_1402dc620_unk08 layout");
}

namespace {
// Struct_1402dc620_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dc620_slot {
    unsigned int slotWord;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    Struct_1402dc620_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_1402dc620_slot) == 0x10, "Struct_1402dc620_slot layout");
}

// Opaque_1402dc620_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402dc620_outPtr;

namespace {
// Struct_1402dc620_outFlag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dc620_outFlag {
    unsigned char isHandled;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1402dc620_outFlag) == 0x8, "Struct_1402dc620_outFlag layout");
}

extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" bool TESObjectCELL_GetPersistentCell(char* a);  // 1402bb140
struct GarbageCollector;
struct TESObjectREFR;
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0: name: BSReadWriteLock::LockForWrite
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock) throw(...);  // 140ce3520: name: BSReadWriteLock::UnlockForWrite

extern "C" long long DAT_1431df300;
extern "C" char* DAT_14219ded8;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" char DAT_1421a4278[];
extern "C" char DAT_1421a4280[];
extern "C" unsigned DAT_1421a4270;
extern "C" unsigned DAT_1421a426c;

namespace {
struct LockGuard {
    char* lock;
    LockGuard(char* l) : lock(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    __forceinline ~LockGuard() { BSReadWriteLock_UnlockForWrite(lock); }
};
}

static __forceinline void SetNextFree(unsigned int& bits, unsigned int next) {
    bits &= 0xFFF00000;
    bits |= next & 0xFFFFF;
}
// releases the handle of a reference and puts its table entry at the end of the free list
static __forceinline void FreeHandle(const unsigned int& handle) {
    if (!handle)
        return;
    LockGuard guard(BSPointerHandleManager_5_HandleManagerLock);  // src: GUESS (low)
    unsigned slotIndex = handle & 0xFFFFF;  // src: GUESS (medium)
    unsigned ownerBits = handle & 0x3F00000;  // src: GUESS (low)
    Struct_1402dc620_slot* slot = (Struct_1402dc620_slot*)&((Struct_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[(size_t)slotIndex];  // src: GUESS (medium)
    unsigned slotWord = slot->slotWord;  // src: GUESS (medium)
    if ((slotWord & 0x4000000) != 0 && (slotWord & 0x3F00000) == ownerBits) {
        slot->slotWord = slotWord & 0xFBFFFFFF;
        slot->unk08->unk08 &= 0x3FF;
        NiRefObject* refCounted = (NiRefObject*)slot->unk08;  // src: GUESS (medium)
        if (refCounted) {
            slot->unk08 = 0;
            unsigned prevCount = _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1);  // src: GUESS (medium)
            if (((prevCount - 1) & 0x3FF) == 0)
                refCounted->DeleteThis();
        }
        if (*(const volatile unsigned*)&g_BSPointerHandleManager_GetHandle_int_2 == 0xFFFFFFFF) {  // read atomically
            g_BSPointerHandleManager_GetHandle_int = slotIndex;
        } else {
            unsigned* prevSlot = (unsigned*)&((Struct_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[(size_t)*(const volatile unsigned*)&g_BSPointerHandleManager_GetHandle_int_2];  // src: GUESS (medium)
            SetNextFree(*prevSlot, slotIndex);
        }
        SetNextFree(slot->slotWord, slotIndex);
        g_BSPointerHandleManager_GetHandle_int_2 = slotIndex;
    }
}

// body: MUDCRAB (unmapped/support/TESObjectCELL_2dc620.cpp)
extern "C" unsigned int sub_1402dc620(s64* owner /* src: GUESS (low) */, s64* slotRef /* src: GUESS (low) */, Struct_1402dc620_outFlag* outFlag /* src: GUESS (low) */) throw(...) {
    outFlag->isHandled = 1;
    TESObjectREFR*& ref = *(TESObjectREFR**)slotRef;  // src: GUESS (medium)
    if (ref) {
        if ((long long)ref != TESObjectREFR_pPlayerRefr) {
            bool keep = false;  // src: GUESS (medium)
            if (TESObjectCELL_GetPersistentCell((char*)(*owner)) && g_pTESDataHandler && !((bool (*)(char*))TESDataHandler_GetClearingData)(g_pTESDataHandler))
                keep = true;
            if (TESObjectREFR_GetRefPersists((char*)ref) && !(((unsigned char*)(*owner))[0x40] & 1) && !keep) {
                if (TESObjectCELL_GetPersistentCell((char*)(*owner))) {
                    unsigned handle;
                    FreeHandle(*ref->GetHandle(&handle));
                } else {
                    ref->SetParentCell(nullptr);
                }
            } else {
                ref->SetParentCell(nullptr);
                g_pGarbageCollector->Add(ref, 0);
            }
        } else {
            ref->SetParentCell(nullptr);
        }
    }
    return 1;
}
