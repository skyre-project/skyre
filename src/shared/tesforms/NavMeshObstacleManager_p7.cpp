// NavMeshObstacleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshObstacleManager.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with NavMeshObstacleManager.cpp.
#include "types/NavMeshObstacleManager.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_list_push_front.h"
#include "global_names.h"  // global names
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0: write lock
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520: write unlock
extern "C" bool TESObjectDOOR_TestFlagsBit4(void*);  // 1402831c0
extern "C" void NavMeshObstacleManager_RemoveObstacleForReference(void*, void*);  // 1404c9730: TESObjectREFR::RegisterDependencyKey
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);  // 140ce0980
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570: BSCRC32<u32>
extern "C" void RemoveFirstEqualFast(void*, void*);  // 1404d1f40
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
extern "C" extern char DAT_1431ecc80[];  // manager lock
extern "C" extern char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
namespace {
struct WriteGuard {
    void* lock;
    __forceinline WriteGuard(void* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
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
    __forceinline bool contains(unsigned id) const {
        unsigned h;
        BSCRC32_CRC_4Bytes(&h, id);
        if (entries) {
            Entry* e = &entries[(capacity - 1) & h];
            if (e->next) {
                do {
                    if (e->key == id) return true;
                    e = e->next;
                } while (e != sentinel);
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
    char pad0[0x40];
    char mapA[0xa8];                    // +0x40
    char formMap[0x18];                 // +0xe8
    IdArray pending;                    // +0x100
    IdArray tracked;                    // +0x118
};
}

// sub_1404c9c70  name: NavMeshObstacleManager::OnDoorRemove  // src: LE_MAP (?OnDoorRemove@NavMeshObstacleManager@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404c9920 -- register a type-0x1d form with the manager under the global write
// lock: run first-time setup (sub_1404c96a0) unless already prepared, add it to the
// form map (+0xe8 / scatter table +0x168) if absent, and — unless it is in the excluded
// id set (+0x138) — append its form id to the pending id array (+0x100) once.
void NavMeshObstacleManager::OnDoorRemove(TESObjectREFR* form) {
    SKD_FN(1404c9c70);
    Mgr* self = (Mgr*)this;
    AutoMemContext tag(MC_NM_OBSTACLE);  // src: GUESS (low) (RAII tag scope)
    WriteGuard writeGuard(UpdateLock);  // src: GUESS (medium) (RAII write lock)
    TESBoundObject* base = form->data.objectReference;  // src: GUESS (medium) (form base object)
    // form-type byte at +0x1a must be 0x1d (type-0x1d forms only)
    if ((char)base->formType != 0x1d) return;
    if (!TESObjectDOOR_TestFlagsBit4(base)) NavMeshObstacleManager_RemoveObstacleForReference(self, form);
    RemoveFirstEqualFast(self->mapA, &((char*)form));
    RemoveFirstEqualFast(self->formMap, &((char*)form));
    {
        unsigned id = form->formID;  // src: GUESS (medium) (form id to remove from pending)
        int idx = -1;  // src: GUESS (medium) (match index in pending array)
        unsigned size = self->pending.size;  // src: GUESS (medium) (pending element count)
        for (unsigned i = 0; i < size; ++i) {  // src: GUESS (medium) (loop index)
            if (idx != -1) break;
            idx = i;
            if (self->pending.data[i] != id) idx = -1;
        }
        if (idx != -1) {
            unsigned rem = size - idx - 1;  // src: GUESS (low) (elements after match)
            unsigned n = rem < 1 ? rem : 1;  // src: GUESS (low) (elements to move)
            BSTArrayBase_MoveItems(&self->pending.size, self->pending.data, idx, size - n, n, 4);
            --self->pending.size;
        }
    }
    unsigned id = form->formID;  // src: GUESS (medium) (form id to track once)
    IdArray* trackedArr = &self->tracked;  // src: GUESS (medium) (tracked id array)
    int idx = -1;  // src: GUESS (medium) (match index in tracked array)
    for (unsigned i = 0; i < trackedArr->size; ++i) {  // src: GUESS (medium) (loop index)
        if (idx != -1) return;
        idx = i;
        if (trackedArr->data[i] != id) idx = -1;
    }
    if (idx != -1) return;
    Functor functor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, trackedArr};  // src: GUESS (medium) (array allocator functor)
    unsigned slot = BSTArrayBase_AddUninitialized(&trackedArr->size, &functor, trackedArr->cap, 4);  // src: GUESS (medium) (new slot index)
    if (slot != 0xffffffff) trackedArr->data[slot] = id;
}
