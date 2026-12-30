// name: MapMarker::DeletePlayerMarker  // src: LE_MAP (matched by reading the code, confidence: high: removes the reference behind the player marker handle; directly after CreatePlayerMarker; LE map and FO4 PDB)
// Releases the current table slot under lock: detaches its ref, updates the free-list head, then unlocks.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14099a280_prevEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14099a280_prevEntry;

namespace {
// Struct_14099a280_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099a280_obj {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14099a280_obj) == 0x10, "Struct_14099a280_obj layout");
}

namespace {
// Struct_14099a280_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14099a280_entry {
    unsigned char _pad_0[0x8];
    void* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099a280_entry) == 0x10, "Struct_14099a280_entry layout");
}

extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

extern "C" unsigned int DAT_143258c08;
extern "C" char DAT_1421a4278[];
extern "C" char DAT_1421a4280[];
extern "C" unsigned int DAT_1421a4270;
extern "C" unsigned int DAT_1421a426c;

namespace {
struct LockRelease {
    char* l;
    ~LockRelease() { BSReadWriteLock_UnlockForWrite(l); }
};
}

extern "C" void sub_14099a280() {
    if (MapMarker_hPlayerMarkerLoc_S) {
        BSReadWriteLock_LockForWrite(BSPointerHandleManager_5_HandleManagerLock);
        LockRelease guard = {BSPointerHandleManager_5_HandleManagerLock};  // src: GUESS (medium) (RAII unlock on scope exit)
        unsigned int slotIndex = MapMarker_hPlayerMarkerLoc_S & 0xFFFFF;  // src: GUESS (medium) (low 20 bits of handle)
        Struct_14099a280_entry* entry = (Struct_14099a280_entry*)(BSPointerHandleManager_5_HandleEntries + ((unsigned long long)slotIndex << 4));  // src: GUESS (medium) (16-byte table entry)
        unsigned int* entryFlags = (unsigned int*)entry;  // src: GUESS (medium) (flags word at entry+0)
        if ((*entryFlags & 0x4000000) != 0 && (*entryFlags & 0x3F00000) == (MapMarker_hPlayerMarkerLoc_S & 0x3F00000)) {
            Struct_14099a280_obj* obj = (Struct_14099a280_obj*)entry->refObject;  // src: GUESS (medium) (ref pointer at entry+8)
            obj->refCount &= 0x3FFu;
            NiRefObject* rc = (NiRefObject*)entry->refObject;  // src: GUESS (medium) (ref-counted object)
            if (rc) {
                entry->refObject = 0;
                long refCount = _InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) - 1;  // src: GUESS (medium) (atomic ref decrement)
                if ((refCount & 0x3FF) == 0)
                    rc->DeleteThis();  // release when count drops to zero
            }
            *entryFlags &= 0xFBFFFFFFu;
            unsigned int newHead;  // src: GUESS (medium) (new free-list head value)
            if (g_BSPointerHandleManager_GetHandle_int_2 == 0xFFFFFFFFu) {
                g_BSPointerHandleManager_GetHandle_int = slotIndex;
                newHead = slotIndex & 0xFFFFF;
            } else {
                Opaque_14099a280_prevEntry* prevEntry = (Opaque_14099a280_prevEntry*)(BSPointerHandleManager_5_HandleEntries + ((unsigned long long)g_BSPointerHandleManager_GetHandle_int_2 << 4));  // src: GUESS (medium) (previous head entry)
                unsigned int* prevFlags = (unsigned int*)prevEntry;  // src: GUESS (medium) (flags of previous head)
                newHead = slotIndex & 0xFFFFF;
                *prevFlags &= 0xFFF00000u;
                *prevFlags |= slotIndex & 0xFFFFF;
            }
            *entryFlags &= 0xFFF00000u;
            *entryFlags |= newHead;
            g_BSPointerHandleManager_GetHandle_int_2 = slotIndex;
        }
        MapMarker_hPlayerMarkerLoc_S = 0;
    }
}
