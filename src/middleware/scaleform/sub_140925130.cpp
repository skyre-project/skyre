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

extern "C" unsigned int sub_140925130(EquipSlots* a1, Item** a2) {
    unsigned int result = 0x40;
    Item* item = *a2;
    if (!item) {
        return result;
    }

    unsigned int itemType = item->type;
    if (itemType == 1 || itemType == 4) {
        goto SET_MAIN_SLOT;
    }

    if (itemType == 0x10 || itemType == 0x20) {
        EquipArray* arr = &a1->arr;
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
                (*a2)->equipped = 0;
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
            if (sameType || a1->mainSlot) {
                unsigned int curSize = a1->arr.size;
                if (curSize && curSize >= a1->maxArr) {
                    arr->data[count - 1]->equipped = 0;
                    ReleaseItem(arr->data[arr->size - 1]);
                    --arr->size;
                }
            } else {
                ClearList((char*)a1);
            }

            Item* toAdd = *a2;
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
            (*a2)->equipped = 1;
        }
        goto COMPUTE_MASK;
    }

    if (itemType == 0x40) {
        Item* curAmmo = a1->ammoSlot;
        if (curAmmo) {
            curAmmo->equipped = 0;
            item = *a2;
            curAmmo = a1->ammoSlot;
        }
        Item* nextAmmo = (item != curAmmo) ? item : nullptr;
        BSTSmartPointer_MenuItemData_Set((void**)&a1->ammoSlot, nextAmmo);
        if (a1->ammoSlot) {
            a1->ammoSlot->equipped = 1;
        }
    } else {
    SET_MAIN_SLOT:
        Item* curMain = a1->mainSlot;
        if (curMain) {
            curMain->equipped = 0;
            item = *a2;
            curMain = a1->mainSlot;
        }
        Item* nextMain = (item != curMain) ? item : nullptr;
        if (nextMain != curMain) {
            if (nextMain) {
                _InterlockedIncrement(&nextMain->refCount);
            }
            a1->mainSlot = nextMain;
            ReleaseItem(curMain);
        }
        if (!a1->mainSlot) {
            goto CHECK_ARR;
        }
        a1->mainSlot->equipped = 1;
    }

COMPUTE_MASK:
    if (a1->mainSlot) {
        unsigned int mainType = a1->mainSlot->type;
        if (mainType == 1) {
            result = 0x51;
        } else if (mainType == 4) {
            result = 0x64;
        }
    }

CHECK_ARR:
    unsigned int arrSize = a1->arr.size;
    if (arrSize) {
        unsigned int firstType = a1->arr.data[0]->type;
        if (firstType == 0x10) {
            result |= 0x11;
        } else if (firstType == 0x20) {
            result |= 0x24;
        }
    }

    unsigned int prevResult = result;
    if (a1->mainSlot) {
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
