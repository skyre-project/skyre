// name: BGSLargeRefData::DemoteLargeRefsForCell  // src: LE_MAP (?DemoteLargeRefsForCell@BGSLargeRefData@@QAEXPAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140291880 -- release the references tracked for `owner` (a2), under allocation tag 0x6b (TLS +0x768 scope).
// Skipped when DAT_14207b628 > DAT_142079eb0 (unsigned) or owner is null. The key is the owner's 32-bit id built
// from sub_1402bc660(owner, &hi, &lo) as ((int)hi << 16) | lo.
//  1) Map at +0x98 (BSTHashMap<uint, NiPointer<T>>: capacity +0xa4, sentinel +0xb0, 0x18-byte entries {key,
//     value, next} at +0xc0, CRC32 hash sub_140ce2570): if the key maps to an object, it is held (refcount +8),
//     the key erased (sub_1402951b0(map, &key)) and sub_140fc2e10(DAT_14331f570, obj, owner) called.
//  2) Map at +0x08 (capacity +0x0c, sentinel +0x18, entries +0x28): if the key maps to a form-id list
//     {count, ids[count]}, then under a guard (sub_1402057e0 / sub_140205810) every id is looked up
//     (sub_1401e5860) and turned into a reference via vfunc +0x160, held in a NiPointer (refcount +0x28, low 10
//     bits; DeleteThis vfunc +8 on the +0x20 subobject). For a ref without flag bit 21 (+0x10):
//     if sub_140204ba0(DAT_14219e5b8, ref, owner, 0) succeeds and its cell (+0x60) has flag bit 13 (+0x10), it is
//     detached: sub_14017fcd0((TESObjectREFR*)ref, 0, true), sub_1402bfe20(cell, (TESObjectREFR*)ref), sub_14064dab0(DAT_14219e5d0, ref, true);
//     otherwise sub_1401633b0(ref + 0x70, owner).
// The held object from (1) is released last (virtual deleting dtor, slot 0, when the count drops to zero).
#include "types/BGSDynamicPersistenceManager.h"
#include "types/GarbageCollector.h"
#include "types/TESForm.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct IOManager;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14207b628;
extern "C" unsigned int DAT_142079eb0;
extern "C" IOManager* DAT_14331f570;
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" void TESObjectCELL_GetDataXandY(void* owner, int* hi, unsigned* lo);  // 1402bc660
extern "C" void BSCRC32_CRC_4Bytes(unsigned int* outHash, unsigned int key);  // 140ce2570
extern "C" void BSTHashMap_Erase_951b0(void* map, unsigned int* key);  // 1402951b0
extern "C" void BSTaskManager_CancelTask(void* mgr, void* obj, void* owner);  // 140fc2e10
extern "C" void BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(void* guard);  // 1402057e0
extern "C" void BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor(void* guard);  // 140205810
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* ref, void*, bool a3);  // 14017fcd0
extern "C" void TESObjectCELL_RemoveReference_bfe20(char* cell, TESObjectREFR* ref);  // 1402bfe20
extern "C" void ExtraDataList_RemoveLargeRefOwnerCell(char* list, TESObjectCELL* owner);  // 1401633b0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned saved;
    TagScope(unsigned tag) : slot(&core1_tlsAllocTag) {
        saved = *slot;
        *slot = tag;
    }
    ~TagScope() { *slot = saved; }
};

struct RefCounted {
    virtual ~RefCounted();
    volatile long refCount;  // +0x08
};
struct HeldObj {
    RefCounted* p;
    HeldObj() : p(0) {}
    ~HeldObj() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) delete p;
    }
};

struct HandleBase {
    virtual void v00();
    virtual void DeleteThis();          // +0x08
    volatile long refCount;             // +0x08
};
struct Form {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual void v60();
    virtual void v68();
    virtual void v70();
    virtual void v78();
    virtual void v80();
    virtual void v88();
    virtual void v90();
    virtual void v98();
    virtual void va0();
    virtual void va8();
    virtual void vb0();
    virtual void vb8();
    virtual void vc0();
    virtual void vc8();
    virtual void vd0();
    virtual void vd8();
    virtual void ve0();
    virtual void ve8();
    virtual void vf0();
    virtual void vf8();
    virtual void v100();
    virtual void v108();
    virtual void v110();
    virtual void v118();
    virtual void v120();
    virtual void v128();
    virtual void v130();
    virtual void v138();
    virtual void v140();
    virtual void v148();
    virtual void v150();
    virtual void v158();
    virtual char* AsReference();  // +0x160
};
struct RefPtr {
    char* p;
    RefPtr(char* r) : p(r) {
        if (r) _InterlockedIncrement(&((HandleBase*)(r + 0x20))->refCount);
    }
    ~RefPtr() {
        if (p) {
            HandleBase* h = (HandleBase*)(p + 0x20);
            if (((_InterlockedExchangeAdd(&h->refCount, -1) - 1) & 0x3ff) == 0) h->DeleteThis();
        }
    }
};
struct ListGuard {
    char d[8];
    ListGuard() { BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(this); }
    ~ListGuard() { BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor(this); }
};
extern "C" Form* TESForm_GetFormByNumericID(unsigned int formID);  // 1401e5860

struct Entry {
    unsigned int key;                   // +0x00
    void* value;                        // +0x08
    Entry* next;                        // +0x10
};
struct Owner {
    char pad0[0x0c];
    unsigned cap1;  // +0x0c
    char pad10[8];
    Entry* sentinel1;  // +0x18
    char pad20[8];
    Entry* entries1;  // +0x28
    char pad30[0x68];
    char map2[0x0c];                    // +0x98
    unsigned cap2;                      // +0xa4
    char pada8[8];
    Entry* sentinel2;  // +0xb0
    char padb8[8];
    Entry* entries2;  // +0xc0
};
}

extern "C" void sub_140291880(Owner* self /* src: GUESS (high) */, TESObjectCELL* owner /* src: GUESS (high) */) {
    TagScope tag(0x6b);  // src: GUESS (medium) allocation tag scope
    if (uLargeRefLODGridSize_General > uGridsToLoad_General || !owner) return;
    int hi;  // src: GUESS (medium) sub_1402bc660 stores dwords (low words used)
    unsigned lo;  // src: GUESS (medium)
    TESObjectCELL_GetDataXandY(owner, &hi, &lo);
    unsigned int key = ((int)(short)hi << 16) | (unsigned short)lo;  // src: GUESS (medium) owner id
    HeldObj held;  // src: GUESS (medium) released last
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    if (Entry* entries = self->entries2) {  // src: GUESS (medium)
        Entry* e = &entries[hash & (self->cap2 - 1)];  // src: GUESS (medium)
        if (e->next) {
            do {
                if (e->key == key) {
                    if (RefCounted* v = (RefCounted*)e->value) {  // src: GUESS (medium)
                        _InterlockedIncrement(&v->refCount);
                        held.p = v;
                        BSTHashMap_Erase_951b0(self->map2, &key);
                        BSTaskManager_CancelTask(pIOManager, v, owner);
                    }
                    break;
                }
                e = e->next;
            } while (e != self->sentinel2);
        }
    }
    unsigned int hash2;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash2, key);
    if (Entry* entries = self->entries1) {  // src: GUESS (medium)
        Entry* e = &entries[hash2 & (self->cap1 - 1)];  // src: GUESS (medium)
        if (e->next) {
            do {
                if (e->key == key) {
                    if (unsigned int* ids = (unsigned int*)e->value) {  // src: GUESS (medium) {count, ids[count]}
                        ListGuard guard;  // src: GUESS (medium)
                        u64 n = ids[0];  // src: GUESS (medium) id count
                        if (n) {
                            unsigned int* id = ids + 1;  // src: GUESS (medium)
                            do {
                                Form* form = TESForm_GetFormByNumericID(*id);  // src: GUESS (medium)
                                RefPtr ref(form ? form->AsReference() : 0);  // src: GUESS (medium)
                                TESObjectREFR* r = (TESObjectREFR*)(ref.p);  // src: GUESS (medium)
                                if (r && ((r->formFlags >> 21) & 1) == 0) {
                                    if (BGSDynamicPersistenceManager_pInstance->DemoteReference((long long*)r, owner, 0)) {
                                        TESObjectCELL* cell = r->parentCell;  // src: GUESS (medium)
                                        if (cell && ((cell->formFlags >> 13) & 1)) {
                                            TESObjectREFR_TrySet3D(r, 0, true);
                                            TESObjectCELL_RemoveReference_bfe20((char*)r->parentCell, r);
                                            g_pGarbageCollector->Add(r, true);
                                        }
                                    } else {
                                        ExtraDataList_RemoveLargeRefOwnerCell((char*)&r->extraList, owner);
                                    }
                                }
                                ++id;
                            } while (--n);
                        }
                    }
                    break;
                }
                e = e->next;
            } while (e != self->sentinel1);
        }
    }
}
