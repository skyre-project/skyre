// NavMeshObstacleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshObstacleManager.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with NavMeshObstacleManager.cpp.
#include "types/NavMeshObstacleManager.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_list_push_front.h"
#include "global_names.h"  // global names
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0: write lock
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520: write unlock
extern "C" bool TESObjectDOOR_TestFlagsBit4(void*);  // 1402831c0
extern "C" void NavMeshObstacleManager_AddObstacleForReference(void*, void*);  // 1404c96a0
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570: BSCRC32<u32>
extern "C" void RemoveFirstEqualFast(void*, void*);  // 1404d1f40
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
extern "C" extern char DAT_1431ecc80[];  // manager lock
extern "C" extern char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
namespace {
struct WriteGuard {
    void* lock;
    __forceinline WriteGuard(void* l /* src: GUESS (medium) */) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~WriteGuard() { BSReadWriteLock_UnlockForWrite(lock); }
};
struct Entry {
    unsigned key;
    char pad[0xc];
    Entry* next;
};
struct Table {
    unsigned pad0;
    unsigned capacity;
    unsigned free;
    unsigned freeIdx;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
    __forceinline bool contains(unsigned id /* src: GUESS (medium) */) const {
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, id);
        if (entries) {
            Entry* entry = &entries[(capacity - 1) & hash];  // src: GUESS (medium)
            if (entry->next) {
                do {
                    if (entry->key == id) return true;
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }
};
struct IdArray {
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    void* vtbl;
    void* arr;
};
struct Mgr {
    char pad0[0xe8];
    char formMap[0x18];                 // +0xe8
    IdArray pending;                    // +0x100
    char pad118[0x20];
    Table excluded;  // +0x138
    char pad160[8];
    Table known;  // +0x168
};
}

// sub_1404c9920  name: NavMeshObstacleManager::OnDoorOpen  // src: LE_MAP (?OnDoorOpen@NavMeshObstacleManager@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404c9920 -- register a type-0x1d form with the manager under the global write
// lock: run first-time setup (sub_1404c96a0) unless already prepared, add it to the
// form map (+0xe8 / scatter table +0x168) if absent, and — unless it is in the excluded
// id set (+0x138) — append its form id to the pending id array (+0x100) once.
void NavMeshObstacleManager::OnDoorOpen(TESObjectREFR* form /* src: GUESS (high) */) {
    SKD_FN(1404c9920);
    Mgr* self = (Mgr*)this;
    AutoMemContext tag(MC_NM_OBSTACLE);  // src: GUESS (low)
    WriteGuard writeLock(UpdateLock);  // src: GUESS (high)
    unsigned formId = form->formID;  // src: GUESS (low)
    TESBoundObject* baseForm = form->data.objectReference;  // src: GUESS (medium)
    if ((char)baseForm->formType != 0x1d) return;
    if (!TESObjectDOOR_TestFlagsBit4(baseForm)) NavMeshObstacleManager_AddObstacleForReference(self, form);
    if (!self->known.contains(formId)) RemoveFirstEqualFast(self->formMap, &((char*)form));  // src: GUESS (low)
    if (self->excluded.contains(formId)) return;
    IdArray* pending = &self->pending;  // src: GUESS (medium)
    int idx = -1;  // src: GUESS (medium)
    for (unsigned i = 0; i < pending->size; ++i) {  // src: GUESS (medium)
        if (idx != -1) return;
        idx = i;
        if (pending->data[i] != formId) idx = -1;
    }
    if (idx != -1) return;
    Functor functor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, pending};  // src: GUESS (medium)
    unsigned slot = BSTArrayBase_AddUninitialized(&pending->size, &functor, pending->cap, 4);  // src: GUESS (medium)
    if (slot != 0xffffffff) pending->data[slot] = formId;
}
