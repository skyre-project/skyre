// name: CraftingEquipSlots_ToggleItem  // src: GUESS (confidence: medium) (puts an item into its slot by the slot mask or takes it out and returns the mask of what changed)
// sub_140925130: toggles/equips an item entry by its slot mask (+0xC) and returns the resulting equip bitmask
// Draft (gemini-4-argon) checked line by line against the retail asm (2026-11-26); it was a trap stub.
#include <intrin.h>
#include <stdint.h>

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    ~IAllocatorFunctor() {}
};
}  // namespace

extern "C" char vtbl_1417e16e8[];

extern "C" void** BSTSmartPointer_MenuItemData_Set(void** self, void* p);  // 14091c7c0
extern "C" __int64 ClearList(char* self);  // 14091f830
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct Item {
    void (**vtbl)(Item*, unsigned int);
    volatile long refCount;
    unsigned int type;
    unsigned char equipped;
};

struct EquipArray {
    Item** data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
};

struct EquipSlots {
    Item* mainSlot;
    Item* ammoSlot;
    EquipArray arr;
    unsigned int maxArr;
};

__forceinline void ReleaseItem(Item* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        p->vtbl[0](p, 1);
    }
}
}  // namespace

extern "C" unsigned int sub_140925130(EquipSlots* equipSlots /* src: GUESS (low) */, Item** itemRef /* src: GUESS (low) */) {
    unsigned int result = 0x40;
    Item* item = *itemRef;
    if (!item) {
        return result;
    }

    unsigned int itemType = item->type;
    if (itemType == 1 || itemType == 4) {
        goto SET_MAIN_SLOT;
    }

    if (itemType == 0x10 || itemType == 0x20) {
        EquipArray* arr = &equipSlots->arr;
        unsigned int foundIdx = 0xFFFFFFFF;
        unsigned int count = arr->size;
        unsigned int j = 0;
        unsigned int i = 0;
        if (count) {
            do {
                if (foundIdx != 0xFFFFFFFF)
                    break;
                foundIdx = i;
                if (arr->data[i] != item)
                    foundIdx = 0xFFFFFFFF;
                ++i;
            } while (i < count);

            if (foundIdx != 0xFFFFFFFF) {
                unsigned int rem = count - foundIdx - 1;
                unsigned int moveCount = 1;
                if (rem < 1)
                    moveCount = rem;
                ReleaseItem(arr->data[foundIdx]);
                BSTArrayBase_MoveItems(&arr->size, (char*)arr->data, foundIdx, arr->size - moveCount, moveCount, 8);
                arr->size += 0xFFFFFFFF;
                (*itemRef)->equipped = 0;
                goto COMPUTE_MASK;
            }
        }

        {
            bool sameType = true;
            while (j < count) {
                unsigned int t = arr->data[j]->type;
                sameType = (t == itemType);
                ++j;
                if (t != itemType)
                    break;
            }
            if (sameType || equipSlots->mainSlot) {
                unsigned int curSize = equipSlots->arr.size;
                if (curSize && curSize >= equipSlots->maxArr) {
                    arr->data[count - 1]->equipped = 0;
                    ReleaseItem(arr->data[arr->size - 1]);
                    --arr->size;
                }
            } else {
                ClearList((char*)equipSlots);
            }

            Item* toAdd = *itemRef;
            {
                IAllocatorFunctor functor;
                functor.vtbl = vtbl_1417e16e8;
                functor.alloc = arr;
                unsigned int newIdx = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->cap, 8);
                if (newIdx != 0xFFFFFFFF) {
                    arr->data[newIdx] = toAdd;
                    if (toAdd) {
                        _InterlockedIncrement(&toAdd->refCount);
                    }
                }
            }
            (*itemRef)->equipped = 1;
        }
        goto COMPUTE_MASK;
    }

    if (itemType == 0x40) {
        Item* curAmmo = equipSlots->ammoSlot;
        if (curAmmo) {
            curAmmo->equipped = 0;
            item = *itemRef;
            curAmmo = equipSlots->ammoSlot;
        }
        Item* nextAmmo = (item != curAmmo) ? item : nullptr;
        BSTSmartPointer_MenuItemData_Set((void**)&equipSlots->ammoSlot, nextAmmo);
        if (equipSlots->ammoSlot) {
            equipSlots->ammoSlot->equipped = 1;
        }
    } else {
    SET_MAIN_SLOT:
        Item* curMain = equipSlots->mainSlot;
        if (curMain) {
            curMain->equipped = 0;
            item = *itemRef;
            curMain = equipSlots->mainSlot;
        }
        Item* nextMain = (item != curMain) ? item : nullptr;
        if (nextMain != curMain) {
            if (nextMain) {
                _InterlockedIncrement(&nextMain->refCount);
            }
            equipSlots->mainSlot = nextMain;
            ReleaseItem(curMain);
        }
        if (!equipSlots->mainSlot) {
            goto CHECK_ARR;
        }
        equipSlots->mainSlot->equipped = 1;
    }

COMPUTE_MASK:
    if (equipSlots->mainSlot) {
        unsigned int mainType = equipSlots->mainSlot->type;
        if (mainType == 1) {
            result = 0x51;
        } else if (mainType == 4) {
            result = 0x64;
        }
    }

CHECK_ARR:
    unsigned int arrSize = equipSlots->arr.size;
    if (arrSize) {
        unsigned int firstType = equipSlots->arr.data[0]->type;
        if (firstType == 0x10) {
            result |= 0x11;
        } else if (firstType == 0x20) {
            result |= 0x24;
        }
    }

    unsigned int prevResult = result;
    if (equipSlots->mainSlot) {
        result |= 0x5;
        if (arrSize) {
            result = prevResult;
        }
    } else if (arrSize) {
        result |= 0x30;
    }

    if ((result & 0x35) == 0) {
        result = 0x7F;
    }
    return result;
}
