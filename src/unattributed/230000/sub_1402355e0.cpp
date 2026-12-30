// name: InventoryChanges::GetBestAmmo  // src: LE_MAP (?GetBestAmmo@InventoryChanges@@QAEPAVItemChange@@PAVTESActorBase@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 7.4)
// sub_1402355e0: pick the best usable ammo (TESAmmo) for weapon a3 from the owner inventory (a1[1] -> container via
// sub_1402e8660, array of {count@0, object@8} entries) and from the entry list at *a1 (nodes {entry, next}; entry
// {object@0, extra-data list@8, count@0x10}), scoring each candidate with sub_1403aff20(a2, ammo), and return a
// freshly allocated 0x18-byte entry {object, extra-data list, count} describing it (copied from the matching list
// entry, or built with count = |sub_1401e0b10(container, ammo)|). Module alloc tag is 0x62 meanwhile. Ammo is
// usable when its flag byte +0x118 bit 2 matches the weapon type byte +0x19d (set: 7, clear: 9).
#include "types/Struct_140230bf0.h"
#include "types/ActorAmmoRecord.h"
#include "types/ContainerObject.h"
#include "types/TESContainer.h"
#include "types/MemoryManager.h"
#include "types/InventoryChanges.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectWEAP.h"
#include "types/TESNPC.h"
#include "skd_ints.h"

namespace {
// Struct_1402355e0_ammo: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402355e0_ammo {
    unsigned char _pad_0[0x118];
    signed char ammoFlags;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402355e0_ammo) == 0x119, "Struct_1402355e0_ammo layout");
}

namespace {
// Struct_1402355e0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402355e0_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402355e0_node) == 0x10, "Struct_1402355e0_node layout");
}

namespace {
// Struct_1402355e0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402355e0_d {
    unsigned char _pad_0[0x10];
    int countDelta;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402355e0_d) == 0x14, "Struct_1402355e0_d layout");
}

namespace {
// Struct_1402355e0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402355e0_src {
    void* head;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402355e0_src) == 0x8, "Struct_1402355e0_src layout");
}

namespace {
// Struct_1402355e0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402355e0_e {
    void* item;                        // 00  src: GUESS (medium)
    void* extraLists;                        // 08  src: GUESS (medium)
    int countDelta;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402355e0_e) == 0x18, "Struct_1402355e0_e layout");
}

namespace {
// Struct_1402355e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402355e0_entry {
    void* item;                        // 00  src: GUESS (medium)
    void* extraLists;                        // 08  src: GUESS (medium)
    unsigned int countDelta;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402355e0_entry) == 0x18, "Struct_1402355e0_entry layout");
}
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfdelta, void* srctype, void* targettype, int isreference);  // 1415a97da
extern "C" float TESActorBase_GetDesirability(TESNPC* self, TESBoundObject* form);  // 1403aff20
extern "C" unsigned char ExtraDataList_HasLeveledItem(char* s);  // 140164840
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned char TESContainer_HasItem(InventoryChanges* self, long long key);  // 1401e0a10
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned int TESContainer_GetObjectCount(const void* self, const void* key);  // 1401e0b10

extern "C" char desc_1420dba80[];
extern "C" char desc_1420de2c8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_1417f4248[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
inline void* AllocN(unsigned long long size) {
    if (*(int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
inline char* AsAmmo(void* obj) {
    return (char*)RTDynamicCast_a97da(obj, 0, desc_1420dba80, desc_1420de2c8, 0);
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" ActorAmmoRecord* sub_1402355e0(InventoryChanges* inventory /* src: GUESS (medium) */, TESNPC* actor /* src: GUESS (low) */, TESObjectWEAP* weapon /* src: GUESS (medium) */) {
    unsigned savedTag /* src: GUESS (high) */ = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x62;
    ActorAmmoRecord* outEntry /* src: GUESS (high) */ = nullptr;
    if (weapon) {
        float bestScore /* src: GUESS (medium) */ = *(float*)kFloat_NegMax;
        TESBoundObject* bestAmmo = nullptr;  // r13; src: GUESS (confidence: medium) (read off the code: bestAmmo -> TESBoundObject)
        Struct_1402355e0_ammo* candidate /* src: GUESS (medium) */ = (Struct_1402355e0_ammo*)nullptr;  // rbp
        char* lastCandidate /* src: GUESS (medium) */ = nullptr;  // [rsp+0x30]
        TESObjectREFR* owner = inventory->owner;
        TESContainer* container /* src: GUESS (medium) */ = owner ? owner->GetContainer() : nullptr;
        u64 remaining /* src: GUESS (medium) */ = container->numContainerObjects;
        char** slot /* src: GUESS (low) */ = (char**)container->containerObjects;
        if (remaining) {
            do {
                ContainerObject* item /* src: GUESS (medium) */ = (ContainerObject*)*slot;
                if (item) {
                    TESBoundObject* ammo = (TESBoundObject*)AsAmmo(item->object);
                    if (ammo) {
                        bool bit = (((Struct_1402355e0_ammo*)ammo)->ammoFlags & 4) != 0;
                        unsigned char t = weapon->weaponData.animationType;
                        if (bit ? t == 7 : t == 9) {
                            bool eval = true;
                            Struct_1402355e0_node* node = (Struct_1402355e0_node*)inventory->entryList;
                            if (node) {
                                bool dl = true;
                                while (dl) {
                                    char* d = *(char**)node;
                                    if (d && *(char**)d == (char*)ammo)
                                        dl = false;
                                    else
                                        node = (Struct_1402355e0_node*)node->next;
                                    if (!node)
                                        break;
                                }
                                if (node && !dl) {
                                    Struct_1402355e0_d* d = (Struct_1402355e0_d*)*(char**)node;
                                    if (d) {
                                        int ec = item->count;
                                        int sum = (unsigned)d->countDelta + (unsigned)ec;
                                        if (!(sum > 0) && !(ec < 0))
                                            eval = false;
                                    }
                                }
                            }
                            if (eval) {
                                float f = TESActorBase_GetDesirability(actor, ammo);
                                if (f > bestScore) {
                                    bestScore = f;
                                    bestAmmo = ammo;
                                }
                            }
                        }
                    }
                }
                ++slot;
                --remaining;
            } while (remaining);
        }
        candidate = nullptr;
        for (Struct_1402355e0_node* node = (Struct_1402355e0_node*)inventory->entryList; node; node = (Struct_1402355e0_node*)node->next) {
            Struct_1402355e0_e* e = (Struct_1402355e0_e*)*(char**)node;
            if (!e)
                continue;
            candidate = (Struct_1402355e0_ammo*)AsAmmo(e->item);
            if (candidate) {
                InventoryChanges* x = (InventoryChanges*)e->extraLists;
                bool found = false;
                while (x && x->entryList) {
                    unsigned char r = ExtraDataList_HasLeveledItem((char*)x->entryList);
                    x = (InventoryChanges*)x->owner;
                    if (r) {
                        found = true;
                        break;
                    }
                }
                if (found && e->countDelta < 0) {
                    candidate = (Struct_1402355e0_ammo*)lastCandidate;
                    continue;
                }
                if (e->countDelta != 0) {
                    TESObjectREFR* ownerRef = inventory->owner;
                    InventoryChanges* ownerContainer = (InventoryChanges*)(ownerRef ? ownerRef->GetContainer() : nullptr);
                    if (!TESContainer_HasItem(ownerContainer, (long long)candidate)) {
                        bool bit = (candidate->ammoFlags & 4) != 0;
                        unsigned char t = weapon->weaponData.animationType;
                        if (bit ? t == 7 : t == 9) {
                            float f = TESActorBase_GetDesirability(actor, (TESBoundObject*)candidate);
                            if (f > bestScore) {
                                bestScore = f;
                                lastCandidate = (char*)candidate;
                                continue;
                            }
                        }
                    }
                }
            }
            candidate = (Struct_1402355e0_ammo*)lastCandidate;
        }
        if (inventory->entryList && (char*)candidate && (char*)candidate != (char*)bestAmmo) {
            float fa = TESActorBase_GetDesirability(actor, (TESBoundObject*)candidate);
            float fb = TESActorBase_GetDesirability(actor, bestAmmo);
            if (fa > fb)
                bestAmmo = (TESBoundObject*)candidate;
        }

        // find the list entry for the winner
        Struct_1402355e0_node* node = (Struct_1402355e0_node*)inventory->entryList;
        Struct_1402355e0_entry* entry = nullptr;
        if (node) {
            bool dl = true;
            while (dl) {
                char* d = *(char**)node;
                if (d && *(char**)d == (char*)bestAmmo)
                    dl = false;
                else
                    node = (Struct_1402355e0_node*)node->next;
                if (!node)
                    break;
            }
            if (node && !dl)
                entry = (Struct_1402355e0_entry*)*(char**)node;
        }
        if (bestAmmo) {
            ActorAmmoRecord* rec = (ActorAmmoRecord*)AllocN(0x18);  // src: GUESS (low)
            outEntry = rec;
            if (rec) {
                rec->ammo = 0;
                rec->unk08 = 0;
                rec->countDelta = 0;
            }
        }
        if (entry) {
            outEntry->ammo = entry->item;
            Struct_1402355e0_src* srcHead = (Struct_1402355e0_src*)entry->extraLists;
            if (srcHead && srcHead->head) {
                InventoryChanges* dst = (InventoryChanges*)AllocN(0x10);
                if (dst) {
                    dst->entryList = nullptr;
                    dst->owner = nullptr;
                }
                outEntry->unk08 = dst;
                Struct_1402355e0_src* src = (Struct_1402355e0_src*)entry->extraLists;
                Struct_140230bf0* first = (Struct_140230bf0*)src->head;
                if (first) {
                    if (dst->entryList) {
                        InventoryChanges* nn = (InventoryChanges*)AllocN(0x10);
                        if (nn) {
                            nn->entryList = dst->entryList;
                            nn->owner = nullptr;
                        }
                        nn->owner = dst->owner;
                        *(void**)&dst->owner = nn;
                        first = (Struct_140230bf0*)src->head;
                    }
                    *(void**)&dst->entryList = first;
                }
                outEntry->countDelta = entry->countDelta;
            }
        } else if (bestAmmo) {
            outEntry->ammo = bestAmmo;
            TESObjectREFR* countOwnerRef = inventory->owner;
            char* countContainer = countOwnerRef ? (char*)countOwnerRef->GetContainer() : nullptr;
            int cnt = TESContainer_GetObjectCount(countContainer, bestAmmo);
            if (cnt < 0)
                cnt = -cnt;
            outEntry->countDelta = cnt;
        }
    }
    core1_tlsAllocTag = savedTag;
    return outEntry;  // src: GUESS (low)
}
