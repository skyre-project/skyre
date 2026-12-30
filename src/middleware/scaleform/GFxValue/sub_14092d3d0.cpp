// name: FavoritesMenu::GetFavoriteItems  // src: LE_MAP (?GetFavoriteItems@FavoritesMenu@@IAEXAAVGFxValue@@@Z, matched by unique string "equipState")
// sub_14092d3d0: populates FavoritesMenu item entries into Scaleform GFxValue array and internal BSTArray
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14092d3d0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14092d3d0_a0 {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_14092d3d0_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14092d3d0_arr_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14092d3d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092d3d0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14092d3d0_arr) == 0x18, "Struct_14092d3d0_arr layout");
}

namespace {
// Struct_14092d3d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of FavoritesMenu at the same offsets
struct Struct_14092d3d0_a1 {
    unsigned char _pad_0[0x10];
    void* movieView;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned char favorites[0x10];          // 58  src: SHAPE (embedded object: address only)
    int favoriteCount;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14092d3d0_a1) == 0x70, "Struct_14092d3d0_a1 layout");
}

namespace {
// Struct_14092d3d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14092d3d0_a2 {
    void* objectInterface;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* objectHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14092d3d0_a2) == 0x18, "Struct_14092d3d0_a2 layout");
}

extern "C" char* DAT_143230778;
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;

namespace {
struct Owner;
struct IAllocatorFunctor;
typedef long long ll;
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned char ExtraDataList_GetHotkeyIndex(void* self);  // 140163960
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" void* InventoryEntryData_GetFavoriteExtraList(char* self);  // 140228c60
extern "C" void* InventoryEntryData_GetWornExtra(char* s, char flag);  // 140228e10
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" char* ItemChange_GetDisplayFullName(void** self);  // 140229670
extern "C" void** TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" ll* InventoryChanges_GetInventoryItemAt(void** self, unsigned int linearIdx);  // 140238940
extern "C" unsigned int Actor_GetEquipState(char* actor, char* form, long long rightHand, long long leftHand);  // 140940fc0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, const char* key, void* arg, char resolve);  // 140cf8350
extern "C" unsigned char GFxMovieView_CreateString(void* view, void* value, char* text);  // 14116f100
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    union {
        double NValue;
        void* pData;
        char* pStr;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline ~GFxValue() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void CleanManaged() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetNumber(double val) {
        CleanManaged();
        Type = 3;
        NValue = val;
    }

    __forceinline void SetMember(const char* name, GFxValue* val) {
        GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, pStr, name, val, (Type & 0x8F) == 8);
    }
};

struct IAllocatorFunctor {
    void* vptr;
    void* alloc;

    __forceinline IAllocatorFunctor(void* a) : vptr(&vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() {
        vptr = &vtbl_1417e1408;
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" ll* sub_14092d3d0(Struct_14092d3d0_a1* favoritesMenu /* src: GUESS (medium) */, Struct_14092d3d0_a2* entryList /* src: GUESS (low) */) {
    void** inv = TESObjectREFR_GetInventoryChanges(g_pPlayer);
    ll* entry = InventoryChanges_GetInventoryItemAt(inv, 0);
    unsigned int i = 1;
    if (!entry)
        return entry;

    char Buffer[1024];
    do {
        void* favoriteExtraList = InventoryEntryData_GetFavoriteExtraList((char*)entry);
        void* formByNumericID = TESForm_GetFormByNumericID(((Struct_14092d3d0_a0*)(*(char**)entry))->formID);
        bool ok = (favoriteExtraList && formByNumericID);
        if (ok) {
            ll savedEntry = *entry;
            char* labelText = Buffer;
            GFxValue itemValue;
            GFxValue scratchValue;

            void* view = favoritesMenu->movieView;
            (*(void(__fastcall**)(void*, GFxValue*, void*, void*, unsigned int))(*(char**)view + 0x68))(
                view, &itemValue, nullptr, nullptr, 0);

            if ((int)InventoryEntryData_GetCountDelta((char*)entry) > 1) {
                unsigned int count = InventoryEntryData_GetCountDelta((char*)entry);
                char* name = ItemChange_GetDisplayFullName((void**)entry);
                crt_sprintf_s_18990(Buffer, 0x400, "%s (%d)", name, count);
            } else {
                labelText = ItemChange_GetDisplayFullName((void**)entry);
            }

            GFxMovieView_CreateString(favoritesMenu->movieView, &scratchValue, labelText);
            itemValue.SetMember("text", &scratchValue);

            scratchValue.SetNumber(favoritesMenu->favoriteCount);
            itemValue.SetMember("index", &scratchValue);

            char* form = *(char**)entry;
            char* favMgr = g_pPlayer;
            long long r1 = (long long)InventoryEntryData_GetWornExtra((char*)entry, 1);
            long long r0 = (long long)InventoryEntryData_GetWornExtra((char*)entry, 0);
            double equipState = (double)(int)Actor_GetEquipState(favMgr, form, r0, r1);
            scratchValue.SetNumber(equipState);
            itemValue.SetMember("equipState", &scratchValue);

            void* exList = InventoryEntryData_GetFavoriteExtraList((char*)entry);
            signed char hotkey = ExtraDataList_GetHotkeyIndex(exList);
            scratchValue.SetNumber((double)(int)hotkey);
            itemValue.SetMember("hotkey", &scratchValue);

            Struct_14092d3d0_arr* arr = (Struct_14092d3d0_arr*)&favoritesMenu->favorites;
            unsigned int idx;
            {
                IAllocatorFunctor functor(((char*)arr));
                idx = BSTArrayBase_AddUninitialized((unsigned int*)&arr->count, &functor, arr->capacity, 0x10);
            }
            if (idx != 0xFFFFFFFF) {
                ll* elem = (ll*)&((Struct_14092d3d0_arr_el*)(*(char**)arr))[(unsigned long long)idx];
                elem[0] = savedEntry;
                elem[1] = (ll)entry;
            }

            GFxValue_ObjectInterface_PushBack((void**)entryList->objectInterface, (char*)entryList->objectHandle, &itemValue);
        } else {
            InventoryEntryData_dtor((Owner*)entry);
            operator_delete_sized(entry, 0x18);
        }

        entry = InventoryChanges_GetInventoryItemAt(inv, i);
        ++i;
    } while (entry);

    return entry;
}
