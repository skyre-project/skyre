// name: ProcessScatterTableRefs  // src: GUESS (confidence: low) (iterates owner+0x20 scatter table, checks TES interiorCell, registers tree/flagged refs into worldsp)
// sub_1402dbbe0: iterates scatter table and processes references via global managers
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "types/BGSTerrainManager.h"
#include "types/TESWorldSpace.h"
#include "types/_enums.h"
#include "types/TES.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TES;
struct TESObjectREFR;
struct TESWorldSpace;

extern "C" TESWorldSpace* TES_GetWorldSpace(TES* a);  // 1401a2610
extern "C" void BGSLoadedReferenceCollection_RemoveReference(void* self, TESObjectREFR* obj);  // 140296720
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR* self);  // 1402f3e00
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* p);  // 14030db20
extern "C" void BGSTerrainManager_RegisterReferenceCell(void* a, TESObjectREFR* b);  // 140516740

extern "C" char* DAT_1431a5730;
extern "C" TES* DAT_1432303b8;

namespace {
struct Form {
    char pad0[0x10];
    unsigned int flags;
    char pad14[6];
    unsigned char formType;
};

struct RefObj {
    char pad0[0x20];
    void** vtbl20;
    volatile long refCount;
    char pad2C[0x14];
    Form* baseForm;
};

struct NiPointer {
    RefObj* p;
    __forceinline NiPointer() {}
    __forceinline NiPointer(RefObj* a) : p(a) {
        if (a) _InterlockedIncrement(&a->refCount);
    }
    __forceinline ~NiPointer() {
        if (p) {
            volatile long* rc = &p->refCount;
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* sub = &p->vtbl20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct PtrHolder {
    RefObj** ptr;
    __forceinline ~PtrHolder() {}
};

struct Entry {
    RefObj* val;
    void* next;
};
}  // namespace

extern "C" int sub_1402dbbe0(clib::BSTScatterTableBody* owner /* src: GUESS (low) */) {
    Entry* end = nullptr;  // src: GUESS (medium) (end sentinel of scatter table)
    Entry* cur = nullptr;  // src: GUESS (medium) (current scatter table entry)
    Entry* stop = nullptr;  // src: GUESS (medium) (table end bound from owner+4)
    Entry* table = (Entry*)owner->entries;  // src: GUESS (medium) (scatter table at owner+0x20)

    if (table) {
        stop = table + owner->capacity;
        bool found = false;  // src: GUESS (medium) (first occupied entry found)
        cur = table;
        do {
            if (cur >= stop)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        if (table)
            end = table + owner->capacity;
    }

    if (cur != end) {
        RefObj* rawSlot;  // src: GUESS (low) (storage slot for holder)
        PtrHolder holder{&rawSlot};  // src: GUESS (low) (scope guard over rawSlot)
        do {
            {
                NiPointer localPtr(cur->val);  // src: GUESS (medium) (ref-counted copy of current entry value)
                rawSlot = localPtr.p;
                if (localPtr.p) {
                    BGSLoadedReferenceCollection_RemoveReference(pLoadedReferenceCollection, (TESObjectREFR*)localPtr.p);
                    TES* mgr = g_tes;  // src: GUESS (medium) (global TES manager)
                    if (mgr->interiorCell == nullptr && TES_GetWorldSpace(mgr)) {
                        Form* f = localPtr.p->baseForm;
                        if (((unsigned char)(f->flags >> 6) & 1) != 0 || f->formType == FormType::kTree) {
                            TESWorldSpace* worldSpace = TESObjectREFR_GetWorldSpace((TESObjectREFR*)localPtr.p);  // src: GUESS (medium) (return type of callee)
                            if (worldSpace) {
                                RefObj* ref = localPtr.p;  // src: GUESS (low) (copy of current ref)
                                BGSTerrainManager* regEntry = TESWorldSpace_GetTerrainManager(worldSpace);  // src: GUESS (low) (opaque result)
                                BGSTerrainManager_RegisterReferenceCell(regEntry, (TESObjectREFR*)ref);
                            }
                        }
                    }
                }
            }
            do {
                ++cur;
            } while (cur < stop && !cur->next);
        } while (cur != end);
    }

    return true;
}
