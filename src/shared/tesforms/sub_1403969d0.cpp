// name: ReleaseHandleSlotEntry  // src: GUESS (confidence: low) (locks a global table, frees an in-use slot's handle and relinks it on a free list, then drops the gl)
// sub_1403969d0: under lock, detach the current slot entry and release its handle; then release the global handle at +0x20.
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1403969d0_entryBytes_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1403969d0_entryBytes::unk08; class not known)
struct Struct_1403969d0_entryBytes_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1403969d0_entryBytes_unk08) == 0xC, "Struct_1403969d0_entryBytes_unk08 layout");
}

namespace {
// Struct_1403969d0_entryBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403969d0_entryBytes {
    unsigned char _pad_0[0x8];
    Struct_1403969d0_entryBytes_unk08* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403969d0_entryBytes) == 0x10, "Struct_1403969d0_entryBytes layout");
}

extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, void* out);  // 1402f60c0
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0: BSReadWriteLock::LockForWrite
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520: BSReadWriteLock::UnlockForWrite

extern "C" void* DAT_1431e0208;
extern "C" char DAT_1421a4278[];
extern "C" unsigned DAT_1421a4280[];
extern "C" unsigned DAT_1421a4270;
extern "C" unsigned DAT_1421a426c;

namespace {
struct LockGuard {
    char* p;
    LockGuard(char* l) : p(l) { BSReadWriteLock_LockForWrite(l); }
    ~LockGuard() { BSReadWriteLock_UnlockForWrite(p); }
};
}

extern "C" void sub_1403969d0() {
    if (spTempConditionsRefG) {
        unsigned resultBuf;  // src: GUESS (low)
        unsigned* slotPtr = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)spTempConditionsRefG, &resultBuf);  // src: GUESS (low)
        if (*slotPtr) {
            LockGuard g(BSPointerHandleManager_5_HandleManagerLock);
            unsigned slotWord = *slotPtr;  // src: GUESS (medium)
            unsigned slotIndex = slotWord & 0xFFFFF;  // src: GUESS (medium)
            unsigned slotKey = slotWord & 0x3F00000;  // src: GUESS (medium)
            unsigned* entry = &BSPointerHandleManager_5_HandleEntries[4 * (size_t)slotIndex];  // src: GUESS (medium)
            Struct_1403969d0_entryBytes* entryBytes = (Struct_1403969d0_entryBytes*)entry;  // src: GUESS (medium)
            unsigned entryWord = *entry;  // src: GUESS (medium)
            if ((entryWord & 0x4000000) && (entryWord & 0x3F00000) == slotKey) {
                // Entry is in use and matches the key: clear its in-use bit, then drop its handle.
                *entry = entryWord & 0xFBFFFFFF;
                entryBytes->refObject->unk08 &= 0x3ffu;
                NiRefObject* handle = (NiRefObject*)entryBytes->refObject;  // src: GUESS (medium)
                if (handle) {
                    entryBytes->refObject = 0;
                    if (((_InterlockedExchangeAdd((volatile long*)&handle->_refCount, -1) - 1) & 0x3ff) == 0)
                        handle->DeleteThis();
                }
                // Relink the freed entry onto the free list (head is DAT_1421a4270).
                unsigned newLink;  // src: GUESS (low)
                if (g_BSPointerHandleManager_GetHandle_int_2 == 0xFFFFFFFFu) {
                    g_BSPointerHandleManager_GetHandle_int = slotIndex;
                    newLink = slotIndex & 0xFFFFF;
                } else {
                    unsigned* prevEntry = &BSPointerHandleManager_5_HandleEntries[4 * (size_t)g_BSPointerHandleManager_GetHandle_int_2];  // src: GUESS (low)
                    newLink = slotIndex & 0xFFFFF;
                    *prevEntry &= 0xFFF00000;
                    *prevEntry |= slotIndex & 0xFFFFF;
                }
                *entry &= 0xFFF00000;
                *entry |= newLink;
                g_BSPointerHandleManager_GetHandle_int_2 = slotIndex;
            }
        }
        // Release the global handle; its ref block sits at +0x20.
        TESObjectREFR* globalHandle = (TESObjectREFR*)spTempConditionsRefG;  // src: GUESS (medium)
        if (globalHandle) {
            spTempConditionsRefG = 0;
            BSHandleRefObject* refBlock = &static_cast<BSHandleRefObject&>(*globalHandle);  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)&refBlock->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)refBlock)->DeleteThis();
        }
    }
}
