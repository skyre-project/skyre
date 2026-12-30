// name: ItemCard_GetEquipValueAndWeightChange  // src: GUESS (confidence: medium) (called by the item-card fillers sub_1409146d0 / sub_1409472c0 as (equipped-slot table, InventoryEntryData*, float* rating, int* value, bool diff, bool skip); switches on the bound object's form type 0x1a ARMO / 0x29 WEAP / 0x2a AMMO)
// For an inventory entry (a2, *a2 = bound object) writes the rounded damage (weapon, ammo) or armor rating (armor) to
// *a3 and sub_1402289c0(entry) to *a4. With a5 set the figures become the CHANGE against what is equipped: the
// cached equipped totals in DAT_143257ce8..cfc are subtracted (weapon / ammo); for armor, for every biped slot bit of
// the armor (+0x1b8) the rating of the piece equipped there (a1->slots[i] = {float rating; void* form}, 0x10 each;
// its value in the int table at a1+0x30) is subtracted once per distinct form (a scrap array of the forms already
// counted). The armor path is skipped when the entry is already worn (sub_140228d30) unless a6 is set.
// Rounding is retail's: trunc(v) + ((v - trunc(v)) >= 0.5).
#include "types/TESObjectWEAP.h"
#include "types/PlayerCharacter.h"
#include "types/Actor.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140941680_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140941680_a1_h {
    unsigned char _pad_0[0x30];
    unsigned char slotValues[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140941680_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140941680_form {
    unsigned char _pad_0[0x1A];
    unsigned char type;  // 1A  src: GUESS (low)
    unsigned char _pad_1B[0x19D];
    unsigned int mask;  // 1B8  src: GUESS (low)
    unsigned char _pad_1BC[0x4];
};
static_assert(sizeof(Struct_140941680_form) == 0x1C0, "Struct_140941680_form layout");
}

extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" void* vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char* DAT_143230778;  // player
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_143257ce8;
extern "C" float DAT_143257cec;
extern "C" float DAT_143257cf0;
extern "C" int DAT_143257cf4;
extern "C" int DAT_143257cf8;
extern "C" int DAT_143257cfc;

extern "C" int InventoryEntryData_GetValue(void** entry);  // 1402289c0
extern "C" char ItemChange_GetWorn(char* entry);  // 140228d30
extern "C" char* BSTArrayBase_ctor(char* size);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* size);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {

struct AllocFunctor {
    void** vtbl;
    void* array;
};

struct ScrapPtrArray {  // BSScrapArray<void*>, retail rsp+0x38..0x57
    void* allocator;                    // +0x00
    void** data;                        // +0x08
    uint32_t cap;                       // +0x10
    uint32_t pad14;
    uint32_t size;  // +0x18
    uint32_t pad1C;

    __forceinline ScrapPtrArray() : allocator(nullptr), data(nullptr), cap(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapPtrArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct SlotEntry {  // 0x10
    float rating;
    uint32_t pad04;
    void* form;
};

__forceinline float RoundHalfUp(float v) {
    int t = v;
    float frac = v - (float)t;
    int up = (frac >= kFloat_0p5_copy3) ? 1 : 0;
    return up + t;
}

}  // namespace

extern "C" void sub_140941680(char* slotTable /* src: GUESS (medium) */, void** entryRef /* src: GUESS (medium) */, float* a3, int* valueOut /* src: GUESS (medium) */, bool withSlots /* src: GUESS (medium) */, bool skipWorn /* src: GUESS (medium) */) {
    if (!entryRef)
        return;
    Struct_140941680_form* form = (Struct_140941680_form*)*entryRef;
    unsigned char type = form->type;

    if (type == 0x1a) {
        unsigned mask = form->mask;
        bool worn;
        float r;
        if (!skipWorn && ItemChange_GetWorn((char*)entryRef)) {
            worn = true;
            if (withSlots) {
                r = 0.0f;
                goto have_rating;
            }
        } else {
            worn = false;
        }
        r = RoundHalfUp(((PlayerCharacter*)g_pPlayer)->GetArmorValue((InventoryEntryData*)entryRef));
    have_rating:
        *a3 = r;
        *valueOut = InventoryEntryData_GetValue(entryRef);
        if (!withSlots)
            return;

        ScrapPtrArray seen;
        if (!worn) {
            for (unsigned i = 0; i < 0x20; ++i) {
                if (!((mask >> i) & 1))
                    continue;
                SlotEntry* slots = *(SlotEntry**)slotTable;
                unsigned found = 0xFFFFFFFF;
                unsigned n = seen.size;
                if (n) {
                    unsigned j = 0;
                    do {
                        if (found != 0xFFFFFFFF)
                            break;
                        found = j;
                        if (seen.data[j] != slots[i].form)
                            found = 0xFFFFFFFF;
                        ++j;
                    } while (j < n);
                    if (found != 0xFFFFFFFF)
                        continue;
                }
                *a3 = *a3 - slots[i].rating;
                AllocFunctor f;
                f.vtbl = vtbl_1417efb40;
                f.array = &seen;
                unsigned idx = BSTArrayBase_AddUninitialized(&seen.size, &f, seen.cap, 8);
                f.vtbl = vtbl_1417e1408;
                if (idx != 0xFFFFFFFF)
                    seen.data[idx] = slots[i].form;
                *valueOut -= ((int*)((Struct_140941680_a1_h*)slotTable)->slotValues)[(unsigned long long)i];
            }
        }
        return;
    }

    if (type == 0x29) {
        *a3 = RoundHalfUp(((PlayerCharacter*)g_pPlayer)->GetDamage(entryRef));
        *valueOut = InventoryEntryData_GetValue(entryRef);
        if (!withSlots)
            return;
        *a3 = *a3 - (g_AIProcess_float_2 + g_AIProcess_float);
        *valueOut -= g_AIProcess_data + g_AIProcess_data_2;
        TESObjectWEAP* weap = (TESObjectWEAP*)*entryRef;
        TESObjectWEAP* equipped = ((PlayerCharacter*)g_pPlayer)->GetCurrentWeapon(0);
        if (!equipped)
            return;
        unsigned char et = equipped->weaponData.animationType;
        unsigned char wt = weap->weaponData.animationType;
        bool sub;
        if (et == 7) {
            if (wt != 7) {
                sub = true;
                goto adjust;
            }
        } else if (wt == 7) {
            sub = false;
            goto adjust;
        }
        if (et == 9) {
            if (wt == 9)
                return;
            sub = true;
        } else {
            if (wt != 9)
                return;
            sub = false;
        }
    adjust:
        if (sub)
            *a3 = *a3 - g_ItemCard_GetEquipValueAndWeightChange_float;
        else
            *a3 = g_ItemCard_GetEquipValueAndWeightChange_float + *a3;
        return;
    }

    if (type == 0x2a) {
        float base = withSlots ? g_ItemCard_GetEquipValueAndWeightChange_float : 0.0f;
        *a3 = RoundHalfUp(((PlayerCharacter*)g_pPlayer)->GetDamage(entryRef)) - base;
        int v = InventoryEntryData_GetValue(entryRef);
        int eq = 0;
        if (withSlots)
            eq = g_AIProcess_SetCurrentAmmo_data;
        *valueOut = v - eq;
    }
}
