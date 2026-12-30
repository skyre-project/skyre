// CombatManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatManager.cpp.
#include "types/CombatManager.h"
#include "types/Struct_140851a00.h"
#include "types/TESObjectREFR.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
}
namespace {
// Struct_140853180_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140853180_n {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    Struct_140853180_n* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140853180_n) == 0x18, "Struct_140853180_n layout");
}
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void*, TESObjectREFR*);
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);
extern "C" bool BSTScatterTable_int_T_insert_or_assign(void*, const void*, void*, void*);

// sub_140853180  name: CombatManager::AddLocalActor  // src: FO4_PDB (order: between 140852bc0 and 140853270; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 314, here 219)
// sub_140853180 -- under the lock at self+0x18: compute the id of `obj` (invalid id when it has no live refcount, else
// sub_14017e4b0), hash it (sub_140ce2570) and look it up in the hash table owned via self->+0x20 (buckets +0x28, mask
// +0xc, 0x18-byte nodes, sentinel +0x18); if absent insert it through sub_140854650(table+8, &id, &zero, &hash).
void CombatManager::AddLocalActor(TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(140853180);
    CombatManager* self = this;
    LockN lk((char*)&self->localActorLock);  // src: GUESS (low)
    unsigned id;  // src: GUESS (medium)
    if (obj != 0 && (obj->_refCount & 0x3ff) == 0) {
        id = BSUntypedPointerHandle_16_10_hNull;
    } else {
        BSPointerHandleManager_GetHandle(&id, obj);
    }
    Struct_140851a00* tbl = (Struct_140851a00*)(self->localActorTargetingMap);  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, id);
    if (tbl->entries != nullptr) {
        Struct_140853180_n* n = &((Struct_140853180_n*)tbl->entries)[(unsigned long long)((tbl->capacity - 1) & hash)];  // src: GUESS (medium)
        if (n->next != nullptr) {
            do {
                if (n->key == id) return;
                n = n->next;
            } while ((char*)n != (char*)tbl->sentinel);
        }
    }
    s64 zero = 0;  // src: GUESS (low)
    BSTScatterTable_int_T_insert_or_assign((char*)&((Struct_140851a00*)self->localActorTargetingMap)->targetingMap[0], &id, &zero, &hash);
}
