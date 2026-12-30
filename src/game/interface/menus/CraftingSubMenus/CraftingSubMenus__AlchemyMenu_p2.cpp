// CraftingSubMenus__AlchemyMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__AlchemyMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CraftingSubMenus__AlchemyMenu.cpp.
#include "types/CraftingSubMenus__AlchemyMenu.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_1409257a0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409257a0_unk10 {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409257a0_unk10) == 0x18, "Struct_1409257a0_unk10 layout");
}
namespace {
// Struct_1409257a0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409257a0_obj {
    unsigned char _pad_0[0x58];
    char* effects;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int effectCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0xCC];
    unsigned short mask;  // 138  src: GUESS (low)
    unsigned char _pad_13A[0x6];
};
static_assert(sizeof(Struct_1409257a0_obj) == 0x140, "Struct_1409257a0_obj layout");
}
namespace {
// Struct_1409257a0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409257a0_elem {
    unsigned char _pad_0[0x10];
    char* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409257a0_elem) == 0x18, "Struct_1409257a0_elem layout");
}
struct IAllocatorFunctor;
struct ScrapArray;
struct VObj;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);
extern "C" void BSTScrapArray_QuickSort_Qword(void* arr, int (*cmp)(unsigned*, unsigned*), unsigned lo, unsigned hi);
extern "C" int TESForm_CompareFormNames(unsigned* lhsKey, unsigned* rhsKey);
extern "C" bool sub_140923d90(char* a, char* b);
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
extern "C" void BSTArrayBase_dtor_e0ca0();
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" const char* DAT_1420ad6e8;
namespace {

struct GFxVal {
    void* p0;
    uint32_t type;
    uint32_t pad;
    uint64_t val;

    __forceinline GFxVal() : p0(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)val);
            p0 = nullptr;
        }
    }
    __forceinline void CleanNoZero() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)val);
        }
    }
    __forceinline void SetString(const char* s) {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)val);
            p0 = nullptr;
        }
        type = 4;
        val = (uint64_t)s;
    }
    __forceinline void SetNumberBits(uint64_t bits) {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)val);
            p0 = nullptr;
        }
        type = 3;
        val = bits;
    }
    __forceinline void SetNumber(double d) {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)val);
            p0 = nullptr;
        }
        type = 3;
        *(double*)&val = d;
    }
    __forceinline void SetBool(bool b) {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)val);
            p0 = nullptr;
        }
        type = 2;
        *(uint8_t*)&val = b ? 1 : 0;
    }
};

struct CatEntry {
    uint32_t key;
    uint32_t count;
};

struct ArrayBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)&size); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(); }
};

struct CatScrapArray {
    void* unk0;
    CatEntry* data;
    uint32_t cap;
    uint32_t pad;
    ArrayBase base;

    __forceinline CatScrapArray() : unk0(nullptr), data(nullptr), cap(0) {}
    __forceinline ~CatScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            base.size = 0;
        }
    }
};

struct ValScrapArray {
    void* unk0;
    GFxVal* data;
    uint32_t cap;
    uint32_t pad;
    ArrayBase base;

    __forceinline ValScrapArray() : unk0(nullptr), data(nullptr), cap(0) {
        base.size = 0;
    }
    __forceinline ~ValScrapArray() {
        GFxVal* p = data;
        if (p) {
            uint32_t n = base.size;
            if (n) {
                for (uint64_t i = n; i != 0; --i, ++p) {
                    if ((p->type & 0x40) != 0) {
                        GFxValue_ObjectInterface_ObjectRelease(p->p0, (char*)p, (int*)p->val);
                        p->p0 = nullptr;
                    }
                }
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            base.size = 0;
        }
    }
};

struct TempFunctor {
    void* vtbl;
    void* alloc;
    __forceinline TempFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~TempFunctor() { vtbl = vtbl_1417e1408; }
};

}

// sub_1409257a0  name: CraftingSubMenus::AlchemyMenu::SetCategories  // src: LE_MAP (?SetCategories@AlchemyMenu@CraftingSubMenus@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 7.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409257a0: builds and invokes SetCategoriesList / CategoriesList.entryList on the menu GFxValue
void CraftingSubMenus__AlchemyMenu::SetCategories() {
    SKD_FN(1409257a0);
    uint32_t rootType = (this->categories.type & 0x8Fu) - 6;
    if (rootType > 2)
        return;

    CatScrapArray cats;

    uint32_t itemCount = this->ingredientEntries.size;
    char** it = itemCount ? (char**)this->ingredientEntries.data : nullptr;
    while (true) {
        uint32_t curCount = this->ingredientEntries.size;
        char** end = curCount ? ((char**)this->ingredientEntries.data + curCount * 2) : nullptr;
        if (it == end)
            break;

        Struct_1409257a0_obj* obj = (Struct_1409257a0_obj*)**(char***)it;
        uint32_t idx = 0;
        uint32_t n = obj->effectCount;
        if (n) {
            do {
                int mask = obj->mask;
                if (_bittest((const long*)&mask, idx)) {
                    Struct_1409257a0_elem* elem = (Struct_1409257a0_elem*)((idx < n) ? *(char**)(obj->effects + idx * 8ULL) : nullptr);
                    uint32_t key = ((Struct_1409257a0_unk10*)elem->baseEffect)->formId;
                    uint32_t found = 0xFFFFFFFF;
                    uint32_t i = 0;
                    CatEntry* arr = cats.data;
                    uint32_t sz = cats.base.size;
                    if (sz) {
                        do {
                            uint32_t cur = i;
                            if (found != 0xFFFFFFFF)
                                break;
                            ++i;
                            bool eq = sub_140923d90((char*)&arr[cur], (char*)(uintptr_t)key);
                            found = eq ? cur : 0xFFFFFFFF;
                        } while (i < sz);
                    }
                    if (found == 0xFFFFFFFF) {
                        {
                            TempFunctor fn(&cats);
                            found = BSTArrayBase_AddUninitialized(&cats.base.size, (IAllocatorFunctor*)&fn, cats.cap, 8);
                        }
                        if (found != 0xFFFFFFFF) {
                            CatEntry* d = cats.data;
                            d[found].key = key;
                            d[found].count = 0;
                        }
                        arr = cats.data;
                    }
                    ++arr[found].count;
                    n = obj->effectCount;
                }
                ++idx;
            } while (idx < n);
        }
        it += 2;
    }

    uint32_t numCats = cats.base.size;
    if (numCats > 1) {
        BSTScrapArray_QuickSort_Qword(&cats, TESForm_CompareFormNames, 0, numCats - 1);
        numCats = cats.base.size;
    }

    uint32_t shift = 0;
    char** entryCursor = this->ingredientEntries.size ? (char**)this->ingredientEntries.data : nullptr;
    while (true) {
        uint32_t curCount = this->ingredientEntries.size;
        char** end = curCount ? ((char**)this->ingredientEntries.data + curCount * 2) : nullptr;
        if (entryCursor == end)
            break;

        Struct_1409257a0_obj* obj = (Struct_1409257a0_obj*)**(char***)entryCursor;
        uint32_t idx = 0;
        uint32_t n = obj->effectCount;
        if (n) {
            do {
                if (shift >= 0x20)
                    break;
                int mask = obj->mask;
                if (_bittest((const long*)&mask, idx)) {
                    Struct_1409257a0_elem* elem = (Struct_1409257a0_elem*)((idx < n) ? *(char**)(obj->effects + idx * 8ULL) : nullptr);
                    uint32_t key = ((Struct_1409257a0_unk10*)elem->baseEffect)->formId;
                    uint32_t found = 0xFFFFFFFF;
                    uint32_t i = 0;
                    if (numCats) {
                        while (true) {
                            if (found == 0xFFFFFFFF) {
                                bool eq = sub_140923d90((char*)&cats.data[i], (char*)(uintptr_t)key);
                                found = eq ? i : 0xFFFFFFFF;
                                ++i;
                                if (i < numCats)
                                    continue;
                                if (found == 0xFFFFFFFF)
                                    goto next_elem;
                            }
                            break;
                        }
                        uint32_t catIdx = found + 1;
                        if (catIdx < 0x100) {
                            *((uint32_t*)entryCursor + 2) |= (catIdx << shift);
                            numCats = cats.base.size;
                        }
                    }
                }
            next_elem:
                ++idx;
                shift += 8;
                n = obj->effectCount;
            } while (idx < n);
            shift = 0;
        }
        entryCursor += 2;
    }

    uint32_t clamped = (numCats + 1 < 0x100) ? (numCats + 1) : 0x100;
    uint32_t totalVals = clamped * 3;

    ValScrapArray vals;
    char allocOk;
    {
        TempFunctor fn(&vals);
        allocOk = BSTArrayBase_InitialReserve(&vals.base.size, (void***)&fn, totalVals, 0x18);
    }
    if (allocOk && totalVals) {
        GFxVal* p = vals.data;
        for (u64 c = totalVals; c != 0; --c, ++p) {
            p->p0 = nullptr;
            p->type = 0;
        }
        vals.base.size = totalVals;
    }

    const char* allLabel = sIngredients;
    vals.data[0].SetString(allLabel);
    vals.data[1].SetNumberBits(0x41EFFFFFFFE00000ULL);
    vals.data[2].SetBool(true);

    uint32_t catIter = 0;
    for (uint32_t vi = 3; vi < totalVals; vi += 3) {
        GFxVal* base = vals.data;
        TESForm* form = TESForm_GetFormByNumericID(cats.data[catIter].key);
        const char* str = form->GetFullName();
        base[vi].SetString(str);
        ++catIter;
        vals.data[vi + 1].SetNumber((double)(unsigned int)catIter);
        vals.data[vi + 2].SetBool(true);
    }

    GFxValue_ObjectInterface_Invoke(
        (void**)this->categories.objectInterface,
        (char*)this->categories.value,
        0,
        "SetCategoriesList",
        (char*)vals.data,
        totalVals,
        (*(uint8_t*)&this->categories.type & 0x8F) == 8);

    GFxVal catList;
    GFxValue_ObjectInterface_GetMember(
        (void**)this->categories.objectInterface,
        (VObj*)this->categories.value,
        "CategoriesList",
        (char*)&catList,
        (*(uint8_t*)&this->categories.type & 0x8F) == 8);

    uint32_t clType = catList.type & 0x8F;
    if (clType - 6 <= 2) {
        GFxVal entryList;
        if (GFxValue_ObjectInterface_GetMember(
                (void**)catList.p0,
                (VObj*)catList.val,
                "entryList",
                (char*)&entryList,
                clType == 8) &&
            (entryList.type & 0x8F) == 7) {
            uint32_t ei = 0;
            if (cats.base.size) {
                do {
                    GFxVal elemVal;
                    uint32_t nextEi = ei + 1;
                    if (GFxValue_ObjectInterface_GetElement((void**)entryList.p0, (void*)entryList.val, nextEi, &elemVal)) {
                        bool en = cats.data[ei].count > 1;
                        GFxVal boolVal;
                        boolVal.type = 2;
                        *(uint8_t*)&boolVal.val = en ? 1 : 0;
                        GFxValue_ObjectInterface_SetMember(
                            (void**)elemVal.p0,
                            (char*)elemVal.val,
                            "enabled",
                            &boolVal,
                            (elemVal.type & 0x8F) == 8);
                        boolVal.CleanNoZero();
                        boolVal.type = 0;
                    }
                    elemVal.CleanNoZero();
                    elemVal.type = 0;
                    ei = nextEi;
                } while (ei < cats.base.size);
            }
            GFxValue_ObjectInterface_Invoke(
                (void**)this->categories.objectInterface,
                (char*)this->categories.value,
                0,
                "InvalidateListData",
                nullptr,
                0,
                (*(uint8_t*)&this->categories.type & 0x8F) == 8);
        }
        entryList.CleanNoZero();
        entryList.type = 0;
    }
}
