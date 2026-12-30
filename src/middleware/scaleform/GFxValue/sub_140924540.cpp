// name: CraftingSubMenus::ConstructibleObjectMenu::RebuildList  // src: GUESS (confidence: medium) (makes the recipe list new, sorts it, fills entryList and updates the categories)
// sub_140924540: populates, sorts, categorizes, and invalidates the category list
#include "types/BGSKeyword.h"
#include "types/BGSKeywordForm.h"
#include "types/MagicItem.h"
#include "types/TESDataHandler.h"
#include "types/CraftingSubMenus__ConstructibleObjectMenu.h"
#include "types/BGSConstructibleObject.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140924540_obj;
}
namespace {
// Struct_140924540_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140924540_ptr {
    unsigned char _pad_0[0x40];
    Struct_140924540_obj* createdItem;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140924540_ptr) == 0x48, "Struct_140924540_ptr layout");
}

namespace {
// Struct_140924540_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140924540_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140924540_arr) == 0x18, "Struct_140924540_arr layout");
}

namespace {
// Struct_140924540_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140924540_entry {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140924540_entry) == 0x18, "Struct_140924540_entry layout");
}

namespace {
// Struct_140924540_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140924540_obj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140924540_obj) == 0x1B, "Struct_140924540_obj layout");
}

namespace {
// Struct_140924540_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140924540_v17 {
    unsigned char _pad_0[0x8];
    void* keywords;                        // 08  src: GUESS (medium)
    unsigned int subCount;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140924540_v17) == 0x18, "Struct_140924540_v17 layout");
}

namespace {
// Struct_140924540_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140924540_v21 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140924540_v21) == 0x18, "Struct_140924540_v21 layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* data;
};

struct VObj;
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char* DAT_14219ded8;

extern "C" char* TESForm_GetDescription(void* self);  // 1401d8a50
extern "C" long long BSTHashMap_dtor_93b10(char* self);  // 140293b10
extern "C" void QuickSortBSTArray16(void* arr, int (*cmp)(void*, void*), unsigned lo, unsigned hi);  // 140917370
extern "C" void CraftingSubMenus_ConstructibleObjectMenu_FillEntryList(CraftingSubMenus__ConstructibleObjectMenu* menu, char* entries);  // 1409180d0
extern "C" void CraftingSubMenus_ConstructibleObjectMenu_UpdateEntryList(char* a1, char* entries, unsigned refreshFlag);  // 140918c30
extern "C" long long BSTHashMap_CopyFrom_18f50(long long owner, long long source);  // 140918f50
extern "C" int sub_14091fa20(void* lhs, void* rhs);
extern "C" void CraftingSubMenus_CraftingSubMenu_UpdateItemInfo(CraftingSubMenus__ConstructibleObjectMenu* self);  // 1409283d0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct AllocFunctorScope {
    IAllocatorFunctor f;
    __forceinline AllocFunctorScope(void* arr) {
        f.vtbl = vtbl_1417e16e8;
        f.data = arr;
    }
    __forceinline ~AllocFunctorScope() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct ScatterNode {
    unsigned key;
    unsigned val;
    ScatterNode* next;
};

struct TempMap {
    char pad0[8];
    char sub[4];
    unsigned mask;
    char pad1[8];
    ScatterNode* sentinel;
    char pad2[8];
    ScatterNode* buckets;
    uint64_t f30;
    unsigned foundVal;
    unsigned pad3;
};

struct GFxValScope {
    void** v0;
    unsigned type;
    unsigned pad;
    char* v2;

    __forceinline GFxValScope() : v0(nullptr), type(0), v2(nullptr) {}
    __forceinline ~GFxValScope() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(v0, (char*)this, (int*)v2);
        }
    }
};

struct Elem {
    char* ptr;
    unsigned flag;
    unsigned pad;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140924540(CraftingSubMenus__ConstructibleObjectMenu* menu /* src: GUESS (medium) */) {
    Struct_140924540_arr* arr = (Struct_140924540_arr*)&menu->recipes;
    if (arr->entries) {
        BSTArrayHeapAllocator_Deallocate((void**)arr);
        arr->count = 0;
    }

    char* furnitureRef = (char*)menu->furniture;
    TESDataHandler* dataHandler = (TESDataHandler*)g_pTESDataHandler;
    char** formCursor = dataHandler->formArrays[49].size ? (char**)dataHandler->formArrays[49].data : nullptr;

    for (;;) {
        unsigned cnt = dataHandler->formArrays[49].size;
        char** end = cnt ? ((char**)dataHandler->formArrays[49].data + cnt) : nullptr;
        if (formCursor == end)
            break;
        BGSConstructibleObject* item = (BGSConstructibleObject*)*formCursor;
        if (item && item->formType == 0x31 && item->createdItem && item->CanBeCreatedOnWorkbench(furnitureRef, 1)) {
            unsigned idx;
            {
                AllocFunctorScope functor(((char*)arr));
                idx = BSTArrayBase_AddUninitialized(&arr->count, &functor.f, arr->capacity, 0x10);
            }
            if (idx != 0xFFFFFFFF) {
                Elem* e = &((Elem*)arr->entries)[(uint64_t)idx];
                e->ptr = (char*)item;
                e->flag = 0;
            }
        }
        ++formCursor;
    }

    unsigned count = arr->count;
    if (count > 1) {
        QuickSortBSTArray16(arr, sub_14091fa20, 0, count - 1);
        count = menu->recipes.size;
    }

    Elem* cur = count ? (Elem*)arr->entries : nullptr;
    for (;;) {
        unsigned n = arr->count;
        Elem* end = n ? &((Elem*)arr->entries)[(uint64_t)n] : nullptr;
        if (cur == end)
            break;
        if (cur->ptr) {
            Struct_140924540_obj* obj = ((Struct_140924540_ptr*)cur->ptr)->createdItem;
            if (obj->formType == 0x2e && ((MagicItem*)obj)->IsFood()) {
                cur->flag = 0x20000;
                ++cur;
                continue;
            }
            Struct_140924540_v17* description = (Struct_140924540_v17*)TESForm_GetDescription(((Struct_140924540_ptr*)cur->ptr)->createdItem);
            if (description) {
                TempMap map;
                BSTHashMap_CopyFrom_18f50((long long)&map, (long long)&menu->materialFilterFlags);
                map.f30 = 0;
                map.foundVal = 0xFFFFFFFF;
                unsigned subCount = description->subCount;
                for (unsigned i = 0; i < subCount; ++i) {
                    Struct_140924540_entry* entry = (Struct_140924540_entry*)((char**)description->keywords)[i];
                    unsigned key = entry->formId;
                    unsigned hash;
                    BSCRC32_CRC_4Bytes(&hash, key);
                    if (map.buckets) {
                        ScatterNode* node = map.buckets + (hash & (map.mask - 1));
                        if (node->next) {
                            while (node->key != key) {
                                node = node->next;
                                if (node == map.sentinel)
                                    goto next_iter;
                            }
                            map.foundVal = node->val;
                        }
                    }
                next_iter:
                    if (map.foundVal != 0xFFFFFFFF) {
                        i = description->subCount;
                        subCount = i;
                    } else {
                        subCount = description->subCount;
                    }
                }

                BGSKeyword* defaultKeyword = ((BGSKeywordForm*)description)->GetDefaultKeyword();
                unsigned val;
                if (defaultKeyword) {
                    unsigned key = defaultKeyword->formID;
                    unsigned hash;
                    BSCRC32_CRC_4Bytes(&hash, key);
                    if (map.buckets) {
                        ScatterNode* node = map.buckets + (hash & (map.mask - 1));
                        if (node->next) {
                            while (node->key != key) {
                                node = node->next;
                                if (node == map.sentinel)
                                    goto use_default;
                            }
                            val = node->val;
                            map.foundVal = val;
                            goto check_val;
                        }
                    }
                }
            use_default:
                val = map.foundVal;
            check_val:
                if (val > 0x1f)
                    cur->flag = 0x40000000;
                else
                    cur->flag = 1u << val;
                BSTHashMap_dtor_93b10(map.sub);
            }
        }
        ++cur;
    }

    CraftingSubMenus_ConstructibleObjectMenu_FillEntryList(menu, (char*)arr);

    GFxValScope val;
    GFxValue_ObjectInterface_GetMember(
        (void**)menu->craftingMenu.objectInterface,
        (VObj*)menu->craftingMenu.value,
        "CategoryList",
        (char*)&val,
        (menu->craftingMenu.type & 0x8f) == 8);

    unsigned t = val.type & 0x8f;
    if (t - 6 <= 2) {
        GFxValue_ObjectInterface_Invoke(val.v0, val.v2, 0, "InvalidateListData", nullptr, 0, t == 8);
    }

    CraftingSubMenus_ConstructibleObjectMenu_UpdateEntryList((char*)menu, (char*)arr, 0);
    CraftingSubMenus_CraftingSubMenu_UpdateItemInfo(menu);
}
