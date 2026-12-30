// name: RaceMenu::PopulateRaceEntry  // src: GUESS (confidence: low) (reads 'DESC' description, pushes GFx label/name/isPlayerRace values, compares entry to player race)
// sub_140972b20: populates menu item data and GFxValues for a quest/form entry
#include "types/TESFullName.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/TESNPC.h"
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140972b20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140972b20_entry {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char description[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140972b20_entry) == 0x38, "Struct_140972b20_entry layout");
}

namespace {
// Struct_140972b20_strList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140972b20_strList {
    unsigned char _pad_0[0x8];
    char* strings;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140972b20_strList) == 0x20, "Struct_140972b20_strList layout");
}

namespace {
// Struct_140972b20_itemList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140972b20_itemList {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140972b20_itemList) == 0x18, "Struct_140972b20_itemList layout");
}

namespace {
// Struct_140972b20_menuData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140972b20_menuData {
    unsigned char _pad_0[0x8];
    unsigned char entryArray[0x18];          // 08  src: GUESS (low)
    void* selectedIndex;                        // 20  src: GUESS (low)
    unsigned int isSecondList;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* strList;                        // 30  src: GUESS (low)
    void* firstList;                        // 38  src: GUESS (low)
    void* secondList;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140972b20_menuData) == 0x48, "Struct_140972b20_menuData layout");
}

typedef unsigned long long u64;

namespace {
struct BSStr;
struct IAllocatorFunctor;
}

extern "C" char TESDescription_GetDescription(char* self, BSStr* outStr, char* form, int subRecordType);  // 1401e1380
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" unsigned long long GFxValueArray_PushBack(char* a1, char* a2);  // 140905790
extern "C" void sub_1409732f0(void* arr, void* src);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

extern "C" void* vtbl_1417efb40[];
extern "C" char DAT_141b58020[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct BSStr {
    char* data;
    unsigned int size_cap;

    __forceinline BSStr() : data(nullptr), size_cap(0) {}
    __forceinline ~BSStr() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct IAllocatorFunctor {
    void** vftable;
    void* alloc;

    __forceinline IAllocatorFunctor(void* a) : vftable(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor() {}
};

struct GFxVal {
    void* mgr;
    unsigned int type;
    unsigned int pad;
    union {
        const char* str;
        double num;
        int* ptr;
    };

    __forceinline GFxVal(const char* s) : mgr(nullptr), type(4), str(s) {}
    __forceinline GFxVal(double d) : mgr(nullptr), type(3), num(d) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(mgr, (char*)this, ptr);
    }
};

struct ScrapAlloc {
    void* ptr1;
    void* ptr2;

    __forceinline ScrapAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ScrapAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct BaseArr {
    unsigned int size;
    unsigned int pad;

    __forceinline BaseArr() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~BaseArr() { BSTArrayBase_dtor_e0ca0(); }
};

struct ScrapArr {
    void* data;
    ScrapAlloc alloc;
    BaseArr base;

    __forceinline ScrapArr() : data(nullptr), alloc(), base() {}
    __forceinline ~ScrapArr() {
        if (alloc.ptr1) {
            BSTArrayHeapAllocator_Deallocate(&alloc.ptr1);
            base.size = 0;
        }
    }
};

struct ItemData {
    ScrapArr arr;
    uint16_t unk;

    __forceinline ItemData(void* p) : arr(), unk(0) {
        arr.data = p;
    }
    __forceinline ~ItemData() {}
};

}  // namespace

extern "C" int sub_140972b20(Struct_140972b20_menuData* menuData /* src: GUESS (low) */, Struct_140972b20_entry* entry /* src: GUESS (medium) */) {
    // entry vtable slot 0xC8 gates the whole population
    if (((TESForm*)entry)->GetPlayable()) {
        BSStr source;
        TESDescription_GetDescription((char*)&entry->description, &source, nullptr, 0x43534544);
        const char* name = str_Empty_19;  // src: GUESS (medium) (fallback when no description)
        if (source.data)
            name = source.data;
        char* nameCopy = nullptr;  // src: GUESS (medium) (heap copy of name)
        if (name) {
            size_t nameLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium) (strlen result)
            do {
                ++nameLen;
            } while (name[nameLen]);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
            nameCopy = (char*)heap->Allocate(nameLen + 1, 8);
            strcpy_s(nameCopy, nameLen + 1, name);
            Struct_140972b20_strList* strList = (Struct_140972b20_strList*)menuData->strList;  // src: GUESS (low)
            unsigned slot;  // src: GUESS (low) (index into string list)
            {
                IAllocatorFunctor func(((char*)strList));
                slot = BSTArrayBase_AddUninitialized((unsigned*)&strList->count, &func, strList->capacity, 8);
            }
            if (slot != 0xFFFFFFFF)
                *(char**)(strList->strings + 8ULL * slot) = nameCopy;
        }
        {
            const char* label = ((TESFullName*)&entry->fullName)->GetFullName();  // src: GUESS (medium)
            GFxVal gfxLabel(label);  // src: GUESS (medium)
            GFxValueArray_PushBack((char*)&menuData->entryArray, (char*)&gfxLabel);
        }
        {
            GFxVal gfxName(nameCopy);  // src: GUESS (medium)
            GFxValueArray_PushBack((char*)&menuData->entryArray, (char*)&gfxName);
        }
        {
            TESNPC* playerBase = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (medium)
            char* playerRace = (char*)playerBase->race;  // src: GUESS (medium)
            GFxVal gfxIsPlayerRace((double)((char*)entry == playerRace));  // src: GUESS (medium)
            GFxValueArray_PushBack((char*)&menuData->entryArray, (char*)&gfxIsPlayerRace);
        }
        {
            ItemData entryItems(((char*)entry));  // src: GUESS (low)
            sub_1409732f0(menuData->firstList, &entryItems);
            sub_1409732f0(menuData->secondList, &entryItems);
            if (entryItems.arr.data == (void*)g_pPlayer->race) {
                Struct_140972b20_itemList* itemList = (Struct_140972b20_itemList*)((menuData->isSecondList != 0) ? *(char**)&menuData->secondList : *(char**)&menuData->firstList);  // src: GUESS (low)
                *(unsigned int*)menuData->selectedIndex = itemList->count - 1;
            }
        }
    }
    return 1;
}
