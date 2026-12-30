// MagicFavorites: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicFavorites.h
#include "types/SpellItem.h"
#include "types/MagicFavorites.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/MagicCaster.h"
#include "types/CombatInventoryItem.h"
#include "types/CombatController.h"
#include "types/MagicItem.h"
#include "types/ActorValueOwner.h"
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140951050_midForm: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140951050_midForm;

namespace {
// Struct_140951050_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140951050_arr {
    void* forms;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140951050_arr) == 0x18, "Struct_140951050_arr layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_140ce0ca0_rcx(void* self);
extern "C" void sub_140ce0f30_rcx(void* self);
extern "C" void sub_1415a743c_rcx(void* self, unsigned edx);
#pragma comment(linker, "/alternatename:sub_140ce0ca0_rcx=sub_140ce0ca0")
#pragma comment(linker, "/alternatename:sub_140ce0f30_rcx=sub_140ce0f30")
#pragma comment(linker, "/alternatename:sub_1415a743c_rcx=sub_1415a743c")
extern "C" char DAT_1419141c8[];
extern "C" void* DAT_143223e50;
namespace {
struct FrameGuard {
    char* p;  // src: GUESS (low) -- back-pointer to the object being torn down
    ~FrameGuard() {}
};
}
extern "C" char vtbl_1417e16e8[];
extern "C" bool SortedFormSet_Contains(void* self, void* pv);  // 140951ab0
extern "C" bool BSTArrayBase_InsertUninitialized(void* size, void* functor, void* data, unsigned int cap, unsigned int idx, int elemSize);  // 140ce0ab0
namespace {
struct Functor {
    void* vtbl;
    void* array;
};
}
struct Actor;
struct TESForm;
extern "C" unsigned int DAT_1420bb118;
extern "C" char* DAT_143230778;
extern "C" bool BSTArray_SetCount_7fe90(void* arr, unsigned int want);  // 14017fe90
extern "C" unsigned char Actor_HasSpell(void* self, TESForm* spell, Actor* a3);  // 1406d7710
extern "C" unsigned char Actor_HasShout(char* a, __int64 aw2);  // 1406d7750
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {
struct Array8 {
    void* data;
    uint32_t capacity;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;

    __forceinline void** begin() {
        return size ? (void**)data : nullptr;
    }
    __forceinline void** end() {
        return size ? (void**)data + size : nullptr;
    }
    __forceinline void** erase(void** it) {
        int idx = it - (void**)data;
        if (size == 1) {
            if (data) {
                size = 0;
            }
        } else {
            BSTArrayBase_MoveItems(&size, data, idx, idx + 1, (int)size - idx - 1, 8);
            --size;
        }
        return size ? (void**)data + (uint32_t)idx : nullptr;
    }
};

struct Container {
    char pad00[0x10];
    Array8 arr1;
    Array8 arr2;
};
}
namespace {
// Struct_1408b5770_GetTargetHandle_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b5770_GetTargetHandle_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408b5770_GetTargetHandle_unk158) == 0x28, "Struct_1408b5770_GetTargetHandle_unk158 layout");
}
namespace {
// Struct_1408b5770_GetTargetHandle_tlsObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b5770_GetTargetHandle_tlsObj {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408b5770_GetTargetHandle_tlsObj) == 0x160, "Struct_1408b5770_GetTargetHandle_tlsObj layout");
}
struct CombatBehaviorTreeNode;
namespace {
// Struct_1408b5770_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b5770_actor {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b5770_actor) == 0xC0, "Struct_1408b5770_actor layout");
}
namespace {
// Struct_1408b5770_tlsObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b5770_tlsObj {
    unsigned char _pad_0[0x128];
    unsigned char contextStack[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408b5770_tlsObj) == 0x130, "Struct_1408b5770_tlsObj layout");
}
// Opaque_1408b5770_caster: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b5770_caster;
namespace {
// Struct_1408b5770_item0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b5770_item0 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x20];
    void* spell;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    float baseCost;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1408b5770_item0) == 0x40, "Struct_1408b5770_item0 layout");
}
namespace {
// Struct_1408b5770_magicCaster: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b5770_magicCaster {
    unsigned char _pad_0[0x28];
    unsigned long long currentSpell;           // 28  src: GUESS (low) (field of MagicCaster)
    unsigned int state;                 // 30  src: GUESS (low) (field of MagicCaster)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1408b5770_magicCaster) == 0x38, "Struct_1408b5770_magicCaster layout");
}
namespace {
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" float MagicItem_CalculateTotalGoldValue(MagicItem* self, Actor* p);  // 140151780
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" float MagicFormulas_CalcDualCastCost(void* a, float b);  // 1404221c0
extern "C" int MagicUtilities_GetAssociatedResource(const MagicItem* o, int flag);  // 1405d51c0
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" unsigned char CombatBehaviorContextMagic_CheckStartCast(CombatBehaviorTreeNodeObjectBase* self);  // 1408b4860
extern "C" bool CombatBehaviorContextMagic_CheckDualCastSpells(CombatBehaviorTreeNode* self);  // 1408b4d00
// 1408b4d00
namespace {

struct HandlePair {
    unsigned handle;
    unsigned pad;
    char* ptr;
};

struct ActorRefGuard {
    char* ref;
    char* ptr;

    __forceinline ActorRefGuard(const HandlePair& hp) : ref(nullptr) {
        if (hp.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(const_cast<unsigned*>(&hp.handle), &ref);
            ptr = ref;
        } else {
            ptr = hp.ptr;
        }
    }

    __forceinline ~ActorRefGuard() {
        if (ref) {
            char* rcObj = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct IterPair {
    char** base;
    uint32_t offset;
    uint32_t pad;
};

__forceinline HandlePair GetTargetHandle(Struct_1408b5770_GetTargetHandle_tlsObj* tlsObj) {
    CombatController* mgr = (CombatController*)((Struct_1408b5770_GetTargetHandle_unk158*)tlsObj->unk158)->unk20;
    HandlePair hp;
    if (mgr->cacheCount) {
        hp.ptr = (char*)mgr->cachedAttacker;
        hp.handle = 0;
    } else {
        hp.handle = mgr->attackerHandle;
        hp.ptr = nullptr;
    }
    return hp;
}

}
// Opaque_140951150_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140951150_base;
// 140ce0980
namespace {
struct Arr {
    uint64_t pad0;
    uint64_t pad1;
    uint64_t* data;
    uint64_t pad3;
    uint32_t size;
};
}

// sub_140661d60  name: MagicFavorites::~MagicFavorites  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicFavorites())
// sub_140661d60: vtable store, release two member pairs, clear DAT_143223e50, optional delete(this,0x40) on flag bit 0.
MagicFavorites* MagicFavorites::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140661d60);
    FrameGuard g;  // src: GUESS (low) -- scope guard, no visible effect beyond its destructor
    g.p = (char*)this;
    (*(void**)this) = MagicFavorites_vftable;  // reset vtable to the base class
    if (this->hotkeys.data) {
        BSTArrayHeapAllocator_Deallocate(&this->hotkeys);
        this->hotkeys.size = 0;
    }
    sub_140ce0ca0_rcx(&this->hotkeys.size);
    sub_140ce0f30_rcx(&this->hotkeys);
    if (this->spells.data) {
        BSTArrayHeapAllocator_Deallocate(&this->spells);
        this->spells.size = 0;
    }
    sub_140ce0ca0_rcx(&this->spells.size);
    sub_140ce0f30_rcx(&this->spells);
    g_pMagicFavorites = 0;
    if (flags & 1)
        sub_1415a743c_rcx(this, 0x40);
    return this;
}

// sub_140951050  name: SortedFormSet_AddSpellOrScroll  // src: GUESS (confidence: medium) (adds a form of type 0x16 (SPEL) or 0x77 to the sorted pointer array at self+0x10 unless sub_140951ab0 already finds it; insertion point by binary search)
// Retail 0x140951050 (241 B). Callers: the magic menu update (sub_140952080) and sub_140954710 with DAT_143223e50.
void MagicFavorites::SortedFormSet_AddSpellOrScroll(char* form /* src: GUESS (medium) */) {
    SKD_FN(140951050);
    Struct_140951050_arr* arr = (Struct_140951050_arr*)&this->spells;  // src: GUESS (medium) {T** data, u32 cap +8, u32 size +0x10}
    if (SortedFormSet_Contains(arr, &form)) return;
    unsigned char formType = ((SpellItem*)form)->formType;  // src: GUESS (medium) form type byte [retyped member SpellItem: GUESS (confidence: medium), read off the code]
    if (formType != 0x16 && formType != 0x77) return;
    int insertIdx = -1;  // src: GUESS (medium) binary search result
    int count = arr->count;  // src: GUESS (high) array size
    int searchLo = 0;  // src: GUESS (low)
    if (count == 0) {
        insertIdx = 0;
    } else {
        int searchHi = count - 1;  // src: GUESS (low)
        if (searchHi >= 0) {
            for (;;) {
                if (insertIdx != -1) break;
                int mid = searchLo + ((searchHi - searchLo) >> 1);  // src: GUESS (low)
                Opaque_140951050_midForm* midForm = (Opaque_140951050_midForm*)(((char**)arr->forms))[(unsigned)mid];  // src: GUESS (medium)
                if ((unsigned long long)form > (unsigned long long)midForm)
                    searchLo = mid + 1;
                else if ((unsigned long long)form >= (unsigned long long)midForm)
                    insertIdx = mid;
                else
                    searchHi = mid - 1;
                if (searchLo > searchHi) break;
            }
        }
        if (insertIdx == -1) {
            insertIdx = searchLo;
            if (searchLo == -1) return;
        }
    }
    Functor functor;  // src: GUESS (low) grow functor for the array
    functor.vtbl = vtbl_1417e16e8;
    functor.array = arr;
    if (BSTArrayBase_InsertUninitialized(&arr->count, &functor, arr->forms, arr->capacity, insertIdx, 8))
        (((char**)arr->forms))[(unsigned)insertIdx] = form;
}

// sub_1409513d0  name: MagicFavorites::ValidateFavorites  // src: LE_MAP (?ValidateFavorites@MagicFavorites@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 8.8 above the next one)
// sub_1409513d0: validates and compacts pointer arrays at +0x10 and +0x28
void MagicFavorites::ValidateFavorites() {
    SKD_FN(1409513d0);
    Container* self = (Container*)this;
    unsigned int oldSize = self->arr2.size;
    if (oldSize < iNumHotkeys_Controls) {
        BSTArray_SetCount_7fe90(&self->arr2, iNumHotkeys_Controls);
        while (oldSize < self->arr2.size) {
            ((void**)self->arr2.data)[oldSize++] = nullptr;
        }
    }

    void** it = self->arr1.begin();
    while (it != self->arr1.end()) {
        TESForm* elem = (TESForm*)*it;  // src: GUESS (confidence: low) (read off the code: elem -> TESForm)
        if (!elem) {
            it = self->arr1.erase(it);
        } else if ((elem->formType == 0x16 && !Actor_HasSpell(g_pPlayer, elem, 0)) ||
                   (((char*)*it)[0x1a] == 0x77 && !Actor_HasShout(g_pPlayer, (__int64)*it))) {
            it = self->arr1.erase(it);
        } else {
            ++it;
        }
    }

    for (unsigned int i = 0; i < self->arr2.size; ++i) {
        char* elem = ((char**)self->arr2.data)[i];
        if (elem) {
            if ((elem[0x1a] == 0x16 && !Actor_HasSpell(g_pPlayer, (TESForm*)elem, 0)) ||
                (((char**)self->arr2.data)[i][0x1a] == 0x77 && !Actor_HasShout(g_pPlayer, (__int64)((char**)self->arr2.data)[i]))) {
                ((void**)self->arr2.data)[i] = nullptr;
            }
        }
    }
}

// sub_1408b5770  name: MagicFavorites::ValidateFavoriteEntry  // src: GUESS (confidence: medium) (checks entry validity, spell cost against actor AV, and caster state, then resets TLS UI state on fa)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408b5770: validates magic favorites / equip entry cost and caster state, resetting TLS UI state on failure.
// static
void MagicFavorites::ValidateFavoriteEntry() {
    SKD_FN(1408b5770);
    Struct_1408b5770_tlsObj* tlsObj = (Struct_1408b5770_tlsObj*)tls_currentThread;
    IterPair it = *(IterPair*)tlsObj->contextStack;
    CombatBehaviorTreeNodeObjectBase* entry = (CombatBehaviorTreeNodeObjectBase*)(it.base ? (char**)(*it.base + it.offset) : nullptr);

    if (CombatBehaviorContextMagic_CheckDualCastSpells(entry)) {
        bool costOk;
        {
            HandlePair costTargetHandle = GetTargetHandle((Struct_1408b5770_GetTargetHandle_tlsObj*)tls_currentThread);
            ActorRefGuard guard1(costTargetHandle);
            Struct_1408b5770_actor* actor = (Struct_1408b5770_actor*)guard1.ptr;

            Struct_1408b5770_item0* item0 = (Struct_1408b5770_item0*)(*(void**)entry);
            MagicItem* spell = (MagicItem*)item0->spell;
            float baseCost;
            if (spell) {
                baseCost = item0->baseCost;
                if (baseCost == 1.0f) {
                    Opaque_1408b5770_caster* caster = (Opaque_1408b5770_caster*)((void* (*)(char*))(*(const MagicCaster_vtbl**)item0)->GetCasterAsActor)((char*)item0);  // class: GUESS (confidence: medium) (read, not recorded)
                    baseCost = MagicItem_CalculateTotalGoldValue(spell, (Actor*)caster);
                }
            } else {
                baseCost = MagicItem_CalculateTotalGoldValue((MagicItem*)entry->name.data, (Actor*)actor);
            }

            float finalCost = MagicFormulas_CalcDualCastCost(actor ? (char*)&actor->actorValueOwner : nullptr, baseCost);
            int avIndex = MagicUtilities_GetAssociatedResource((const MagicItem*)entry->name.data, 0);
            if (avIndex == -1) {
                costOk = true;
            } else {
                ActorValueOwner* avOwner = (ActorValueOwner*)&actor->actorValueOwner;
                float curAv = avOwner->GetActorValue(avIndex);
                costOk = (curAv >= finalCost);
            }
        }

        if (costOk && CombatBehaviorContextMagic_CheckStartCast(entry)) {
            bool stateOk = true;
            MagicItem* item1 = (MagicItem*)entry->name.data;
            int type = item1->GetCastingType();
            if (type == 2) {
                {
                    HandlePair castTargetHandle = GetTargetHandle((Struct_1408b5770_GetTargetHandle_tlsObj*)tls_currentThread);
                    ActorRefGuard guard2(castTargetHandle);
                    Actor* actor2 = (Actor*)guard2.ptr;
                    Struct_1408b5770_magicCaster* magicCaster = (Struct_1408b5770_magicCaster*)((char* (*)(char*, unsigned int))(*(const Actor_vtbl**)actor2)->GetMagicCaster)((char*)actor2, 1);
                    if ((uintptr_t)magicCaster->currentSpell != 0) {
                        if (magicCaster->state != 6) {
                            stateOk = false;
                        }
                    }
                }
                if (stateOk) {
                    return;
                }
            } else {
                return;
            }
        }
    }

    char* obj = tls_currentThread;
    CombatBehaviorThread_SetStatus(obj, (char*)1);
    CombatBehaviorThread_Ascend(obj);
}

// sub_140951150  name: MagicFavorites::RemoveFavorite  // src: COMMONLIB (CommonLibSSE-po3)
// Binary-searches a sorted 64-bit array at +0x10 (size at +0x20) and removes the matching element.
void MagicFavorites::RemoveFavorite(uint64_t val) {
    SKD_FN(140951150);
    Arr* self = (Arr*)this;
    uint32_t count = self->size;
    bool found = false;
    uint32_t pos = 0xFFFFFFFF;
    if (count == 0) {
        pos = 0;
    } else {
        int lo = 0;
        int hi = (int)count - 1;
        if (hi >= 0) {
            do {
                if (pos != 0xFFFFFFFF)
                    break;
                int mid = lo + ((hi - lo) >> 1);
                uint64_t elem = self->data[(uint32_t)mid];
                if (val < elem) {
                    hi = mid - 1;
                } else if (val > elem) {
                    lo = mid + 1;
                } else {
                    pos = mid;
                    found = true;
                }
            } while (lo <= hi);
        }
        if (pos == 0xFFFFFFFF)
            pos = lo;
    }

    uint32_t idx = found ? pos : 0xFFFFFFFF;
    if (idx != 0xFFFFFFFF) {
        Opaque_140951150_base* base = (Opaque_140951150_base*)self->data;
        if (count == 1) {
            if (base)
                self->size = 0;
        } else {
            BSTArrayBase_MoveItems(&self->size, base, idx, idx + 1, count - idx - 1, 8);
            --self->size;
        }
    }
}

// sub_140951230  name: MagicFavorites::IsFavorite  // src: LE_MAP (matched by reading the code, confidence: high: looks the form up in the sorted spells array; MagicMenu toggles the favourite by it; LE map name)
// sub_140951230: calls sub_140951ab0(a1 + 0x10, &a2_copy) and returns its result
bool MagicFavorites::IsFavorite_51230(SpellItem* value /* src: GUESS (low) */) {
    SKD_FN(140951230);
    SpellItem* copy = value;  // src: GUESS (low)
    return SortedFormSet_Contains(&this->spells, &copy);  // +0x10 is the spells array
}
