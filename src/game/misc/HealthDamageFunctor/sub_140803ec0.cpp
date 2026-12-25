// name: ReleaseHandleRef  // src: GUESS (confidence: medium) (resolves a handle, locks a global table, unlinks a slot from a free list, zeroes the key, then drops)
// sub_140803ec0: release the cached entry (lock-guarded table update) and drop a held refcounted object; returns 1.
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_140803ec0_tableLock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140803ec0_tableLock;

extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* a);  // 1402e4ac0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_d03f0(void* h, void* out);  // 1405d03f0
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

extern "C" char DAT_1421a4278[];
extern "C" char DAT_1421a4280[];
extern "C" int DAT_1421a4270;
extern "C" int DAT_1421a426c;

extern "C" long long sub_140803ec0(unsigned* entryKey /* src: GUESS (medium) */) {
    TESObjectREFR* lookupResult = 0;  // src: GUESS (low) out-param of sub_1405d03f0
    BSPointerHandleManagerInterface_GetSmartPointer_d03f0(entryKey, &lookupResult);
    TESObjectREFR* held = lookupResult;  // src: GUESS (medium) object released at the end
    if ((!lookupResult || !TESObjectREFR_GetRefPersists(lookupResult)) && *entryKey) {
        Opaque_140803ec0_tableLock* tableLock = (Opaque_140803ec0_tableLock*)BSPointerHandleManager_5_HandleManagerLock;  // src: GUESS (medium) table lock
        BSReadWriteLock_LockForWrite(BSPointerHandleManager_5_HandleManagerLock);
        unsigned slotIndex = *entryKey & 0xFFFFF;  // src: GUESS (medium) low 20 bits of key
        unsigned* entry = (unsigned*)(BSPointerHandleManager_5_HandleEntries + (size_t)slotIndex * 16);  // src: GUESS (medium)
        if ((*entry & 0x4000000) != 0 && (*entry & 0x3F00000) == (*entryKey & 0x3F00000)) {
            NiRefObject** entryObj = (NiRefObject**)((char**)entry + 1);  // src: GUESS (medium) refcounted slot (BSHandleRefObject*)
            (*entryObj)->_refCount &= 0x3FFu;
            NiRefObject* refObj = *entryObj;  // src: GUESS (medium)
            if (refObj) {
                *entryObj = 0;
                // low 10 bits of the count at +8 hold the refcount; release when it reaches zero
                if (((_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3FF) == 0)
                    refObj->DeleteThis();
            }
            *entry &= ~0x4000000u;
            unsigned newIndex;  // src: GUESS (low)
            if (g_BSPointerHandleManager_GetHandle_int_2 == -1) {
                g_BSPointerHandleManager_GetHandle_int = slotIndex;
                newIndex = slotIndex & 0xFFFFF;
            } else {
                unsigned* prevEntry = (unsigned*)(BSPointerHandleManager_5_HandleEntries + (size_t)g_BSPointerHandleManager_GetHandle_int_2 * 16);  // src: GUESS (medium)
                newIndex = slotIndex & 0xFFFFF;
                *prevEntry &= 0xFFF00000;
                *prevEntry |= slotIndex & 0xFFFFF;
            }
            *entry &= 0xFFF00000;
            *entry |= newIndex;
            g_BSPointerHandleManager_GetHandle_int_2 = slotIndex;
            held = lookupResult;
        }
        *entryKey = 0;
        BSReadWriteLock_UnlockForWrite(BSPointerHandleManager_5_HandleManagerLock);
    }
    // same low-10-bit refcount release as above, on the held object at +0x28
    if (held && ((_InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) - 1) & 0x3FF) == 0)
        static_cast<BSHandleRefObject&>(*held).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
    return 1;
}
