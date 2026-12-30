// CraftingSubMenus__AlchemyMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__AlchemyMenu.h
#include "types/TESForm.h"
#include "types/AlchemyItem.h"
#include "types/CraftingSubMenus__AlchemyMenu.h"
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409278f0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409278f0_data_el {
    void* ingredientEntry;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1409278f0_data_el) == 0x10, "Struct_1409278f0_data_el layout");
}

namespace {
// Struct_1409278f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409278f0_this {
    unsigned char _pad_0[0x120];
    char* selectedIndices;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409278f0_this) == 0x128, "Struct_1409278f0_this layout");
}

namespace {
// Struct_1409278f0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409278f0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409278f0_vtbl) == 0x10, "Struct_1409278f0_vtbl layout");
}

// Opaque_1409278f0_curItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409278f0_curItem;

// Opaque_1409278f0_midItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409278f0_midItem;

namespace {
// Struct_1409278f0_curEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409278f0_curEntry {
    unsigned char _pad_0[0x58];
    void* effects;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int effectCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1409278f0_curEntry) == 0x70, "Struct_1409278f0_curEntry layout");
}

namespace {
// Struct_1409278f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409278f0_entry {
    unsigned char _pad_0[0x68];
    unsigned int effectCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1409278f0_entry) == 0x70, "Struct_1409278f0_entry layout");
}

namespace {
struct ScrapArray {
    void* allocator;
    char* data;
    unsigned int cap;
    unsigned int pad;
};
}
extern "C" void EffectItem_dtor(void* a1);  // 140148380
extern "C" unsigned char EffectItem_IsHostile(char* a);  // 1401489c0
extern "C" float EffectItem_GetCost(char* self, char* playerCharacter);  // 140148a60
extern "C" void TESForm_IsCreated(char* a);  // 1401e6010
extern "C" void BGSCreatedObjectManager_AddPotion(char* self, long long a2, long long a3);  // 14063f270
extern "C" void BGSCreatedObjectManager_AddPoison(void* self, void* a2, void* a3);  // 14063f320
extern "C" void BGSCreatedObjectManager_IncrementRef(char* self, TESForm* obj);  // 14063f540
extern "C" void BGSCreatedObjectManager_DecrementRef(long long owner, long long* form);  // 14063f650
extern "C" long long CraftingSubMenus_AlchemyMenu_ModEffectivenessFunctor_call(long long self, void** effect);  // 14091cf10
extern "C" void CraftingSubMenus_AlchemyMenu_LinkedEffectData_GetCreationEffects(void* self, void* a2, bool useMask, unsigned char hostileOnly);  // 140922b60
extern "C" void sub_140923da0(void* table, void* list);
extern "C" unsigned CraftingSubMenus_AlchemyMenu_SetPreviewItem(CraftingSubMenus__AlchemyMenu* self, void* craft);  // 1409265a0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" void BSTArrayBase_dtor_e0ca0(...);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(...);  // 140ce0f30
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char DAT_141973fe0[];
extern "C" char* DAT_14219e588;
extern "C" PlayerCharacter* DAT_143230778;
// class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
namespace {

static __forceinline bool CheckForm(char* p) {
    typedef unsigned char (*Fn)(char*);
    return ((Fn)TESForm_IsCreated)(p) != 0;
}

struct PotionPtr {
    char* p;
    __forceinline PotionPtr() : p(nullptr) {}
    __forceinline ~PotionPtr() {
        char* v = p;
        if (v && CheckForm(v) && *(unsigned char*)(v + 0x1A) == 0x2E) {
            BGSCreatedObjectManager_DecrementRef((long long)BGSCreatedObjectManager_pInstance, (long long*)v);
        }
    }
};

struct ScrapAllocBase {
    void* vtbl;
    __forceinline ~ScrapAllocBase() {
        vtbl = vtbl_1417e1408;
    }
};

struct ScrapAlloc : ScrapAllocBase {
    void* arr;
    __forceinline ScrapAlloc(void* a) {
        vtbl = vtbl_1417efb40;
        arr = a;
    }
};

struct ScrapArrBase {
    ScrapArray alloc;
    __forceinline ScrapArrBase() {
        alloc.allocator = nullptr;
        alloc.data = nullptr;
        alloc.cap = 0;
    }
};

struct ScrapArr : ScrapArrBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ScrapArr() : ScrapArrBase() {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArr() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct HeapArrAlloc {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline HeapArrAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~HeapArrAlloc() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct HeapArrSize {
    unsigned int size;
    unsigned int pad;
    __forceinline HeapArrSize() {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~HeapArrSize() {
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct HeapArr : HeapArrAlloc, HeapArrSize {
    __forceinline HeapArr() : HeapArrAlloc(), HeapArrSize() {}
    __forceinline ~HeapArr() {
        char* p = (char*)data;
        if (p) {
            unsigned int n = size;
            if (n) {
                do {
                    EffectItem_dtor(p);
                    p += 0x28;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct ModFunctor {
    void* vtbl;
    __forceinline ModFunctor(unsigned char flag) {
        vtbl = CraftingSubMenus_AlchemyMenu_ModEffectivenessFunctor_vftable;
        PlayerCharacter* g = g_pPlayer;
        (*(unsigned char*)&g->playerFlags.attemptedYieldInCurrentCombat) = ((*(unsigned char*)&g->playerFlags.attemptedYieldInCurrentCombat) & 0x7F) | (flag << 7);
    }
    __forceinline ~ModFunctor() {
        vtbl = CraftingSubMenus_AlchemyMenu_ModEffectivenessFunctor_vftable;
        (*(unsigned char*)&g_pPlayer->playerFlags.attemptedYieldInCurrentCombat) &= 0x7F;
    }
};

}

// sub_1409278f0  name: CraftingSubMenus::AlchemyMenu::UpdatePotion  // src: GUESS (confidence: medium) (sorts the effects of the chosen ingredients +0x118 by value, matches them with sub_140923da0 / sub_140922b60, creates the potion or poison with sub_14063f270 / sub_14063f320 and hands it to sub_1409265a0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409278f0: with two or more chosen ingredients, build the effect list of the mix and the created item (the default
// item +0x178 when nothing matches); the previous created form is released at the end (sub_14063f650).
// Read line by line against the retail asm (2026-11-25); it was a trap stub (choosing the second ingredient crashed).
void CraftingSubMenus__AlchemyMenu::UpdatePotion() {
    SKD_FN(1409278f0);
    TESForm* previewForm = nullptr;  // src: GUESS (medium) created potion
    PotionPtr createdPotion;  // src: GUESS (medium)
    if (this->selectedIndexCount >= 2u) {
        ScrapArr arr1;
        unsigned int i = 0;
        if (this->selectedIndexCount != 0) {
            do {
                char* idxBase = (char*)&((Struct_1409278f0_this*)this)->selectedIndices;
                if ((*(int*)&this->selectedIndexes) >= 0)
                    idxBase = *(char**)idxBase;
                unsigned int idx = *(unsigned int*)(idxBase + i * 4);
                Struct_1409278f0_entry* entry = (Struct_1409278f0_entry*)*(char**)((Struct_1409278f0_data_el*)this->ingredientEntries.data)[idx].ingredientEntry;
                unsigned int j = 0;
                if (entry->effectCount != 0) {
                    do {
                        char* idxBase2 = (char*)&((Struct_1409278f0_this*)this)->selectedIndices;
                        if ((*(int*)&this->selectedIndexes) >= 0)
                            idxBase2 = ((Struct_1409278f0_this*)this)->selectedIndices;
                        unsigned int curIdx = *(unsigned int*)(idxBase2 + i * 4);
                        unsigned int insPos = 0xFFFFFFFF;
                        if (arr1.size == 0) {
                            insPos = 0;
                        } else {
                            int low = 0;
                            int high = (int)arr1.size - 1;
                            if (high >= 0) {
                                while (insPos == 0xFFFFFFFF) {
                                    int mid = low + ((high - low) >> 1);
                                    unsigned int maxCount = this->ingredientEntries.size;
                                    unsigned int midIdx = *(unsigned int*)(arr1.alloc.data + mid * 8ULL);
                                    Struct_1409278f0_curEntry* midEntry = (Struct_1409278f0_curEntry*)((midIdx < maxCount) ? *(char**)((Struct_1409278f0_data_el*)this->ingredientEntries.data)[midIdx].ingredientEntry : nullptr);
                                    Opaque_1409278f0_midItem* midItem = nullptr;
                                    if (midEntry) {
                                        unsigned int midSub = *(unsigned int*)(arr1.alloc.data + mid * 8ULL + 4);
                                        if (midSub < midEntry->effectCount)
                                            midItem = (Opaque_1409278f0_midItem*)((char**)midEntry->effects)[midSub];
                                    }
                                    Struct_1409278f0_curEntry* curEntry = (Struct_1409278f0_curEntry*)((curIdx < maxCount) ? *(char**)((Struct_1409278f0_data_el*)this->ingredientEntries.data)[curIdx].ingredientEntry : nullptr);
                                    Opaque_1409278f0_curItem* curItem = (Opaque_1409278f0_curItem*)((curEntry && j < curEntry->effectCount) ? ((char**)curEntry->effects)[j] : nullptr);

                                    float costA = EffectItem_GetCost((char*)curItem, nullptr);  // src: GUESS (confidence: medium)
                                    float costB = EffectItem_GetCost((char*)midItem, nullptr);  // src: GUESS (confidence: medium)
                                    if (costA > costB) {
                                        high = mid - 1;
                                    } else if (costB > costA) {
                                        low = mid + 1;
                                    } else {
                                        insPos = mid;
                                    }
                                    if (low > high)
                                        break;
                                }
                            }
                            if (insPos == 0xFFFFFFFF)
                                insPos = low;
                        }
                        if (insPos != 0xFFFFFFFF) {
                            bool ok;
                            {
                                ScrapAlloc functor(&arr1.alloc);
                                ok = BSTArrayBase_InsertUninitialized(&arr1.size, &functor.vtbl, arr1.alloc.data, arr1.alloc.cap, insPos, 8);
                            }
                            if (ok) {
                                char* d = arr1.alloc.data;
                                *(unsigned int*)(d + insPos * 8ULL) = curIdx;
                                *(unsigned int*)(d + insPos * 8ULL + 4) = j;
                            }
                        }
                        ++j;
                    } while (j < entry->effectCount);
                }
                ++i;
            } while (i < this->selectedIndexCount);
        }
        sub_140923da0(&this->potionCreationData, &arr1.alloc);
        HeapArr arr2;
        CraftingSubMenus_AlchemyMenu_LinkedEffectData_GetCreationEffects(&this->potionCreationData, &arr2, true, this->playerHasPurityPerk);
        if (arr2.size != 0) {
            unsigned char flag = EffectItem_IsHostile((char*)arr2.data);
            ModFunctor modFunc(flag);
            if (arr2.size != 0) {
                char* cur = (char*)arr2.data;
                char* end = cur + arr2.size * 0x28ULL;
                for (; cur != end; cur += 0x28) {
                    if ((*(unsigned int (**)(void*, void*))((Struct_1409278f0_vtbl*)modFunc.vtbl)->unk08)(&modFunc, cur) != 1)
                        break;
                }
            }
            if (flag)
                BGSCreatedObjectManager_AddPoison(BGSCreatedObjectManager_pInstance, &createdPotion.p, &arr2);
            else
                BGSCreatedObjectManager_AddPotion(BGSCreatedObjectManager_pInstance, (long long)&createdPotion.p, (long long)&arr2);
        }
        if (!createdPotion.p) {
            AlchemyItem* defPotion = this->unknownPotion;
            if (defPotion) {
                if (CheckForm((char*)defPotion) && defPotion->formType == 0x2E)
                    BGSCreatedObjectManager_IncrementRef(BGSCreatedObjectManager_pInstance, defPotion);
                createdPotion.p = (char*)defPotion;
            }
        }
        previewForm = (TESForm*)createdPotion.p;
    }
    CraftingSubMenus_AlchemyMenu_SetPreviewItem(this, previewForm);
}
