// name: BSPlatform::BNet::FillCategorySearch  // src: GUESS (confidence: medium) (Copies a category-search param block into the output record, collects matching category names, and returns success)
// Copies a category-search param block into the output record, collects matching category names, and returns success.
#include "global_names.h"  // global names

namespace {
// Struct_1412c00e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c00e0_a1 {
    unsigned char _pad_0[0x20];
    void* categories;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1412c00e0_a1) == 0x28, "Struct_1412c00e0_a1 layout");
}

namespace {
// Struct_1412c00e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c00e0_a2 {
    void* limit;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0xC];
    void* label;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    void* description;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412c00e0_a2) == 0x40, "Struct_1412c00e0_a2 layout");
}

namespace {
// Struct_1412c00e0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c00e0_a3 {
    void* limit;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0xC];
    unsigned char label[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char description[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c00e0_a3) == 0x40, "Struct_1412c00e0_a3 layout");
}
struct BSStr;
extern "C" char DAT_141b58020[];
extern "C" char DAT_141ade750[];
extern "C" void BSPlatform_ContentQueryParams_Reset(char* a);  // 141261150
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(char* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(char* a);  // 140ce0f30
extern "C" void BSTArray_CopyTo_AtOffset_0x48(char* a, char* out);  // 1412610e0
extern "C" bool sub_1412cc340(void* obj, const char* name);
extern "C" void BSPlatform_ContentQueryParams_AddCategory(char* self, const char* name);  // 141261050
extern "C" void BSPlatform_LogWarning_Stripped(const char* msg);  // 1412b1d10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_1412c00e0(Struct_1412c00e0_a1* owner /* src: GUESS (medium) */, Struct_1412c00e0_a2* query /* src: GUESS (low) */, Struct_1412c00e0_a3* a3) {
    void* items[2];
    unsigned v19[4];
    BSPlatform_ContentQueryParams_Reset((char*)a3);
    void* limit = query->limit;
    if (!limit) limit = (void*)1;
    a3->limit = limit;
    a3->unk08 = query->unk08;
    a3->unk10 = query->unk10;
    a3->unk14 = query->unk14;
    a3->unk18 = query->unk18;
    const char* label = str_Empty_19;
    if (query->label) label = (const char*)query->label;
    BSString_Set_0d710((BSStr*)&a3->label, label, 0);
    const char* description = str_Empty_19;
    if (query->description) description = (const char*)query->description;
    BSString_Set_0d710((BSStr*)&a3->description, description, 0);
    BSTArrayHeapAllocator_ctor((char*)items);
    BSTArrayBase_ctor((char*)v19);
    BSTArray_CopyTo_AtOffset_0x48((char*)query, (char*)items);
    unsigned n = v19[0];
    unsigned char ok;
    if (n) {
        int cnt = 0;
        unsigned i = 0;
        do {
            char* base = (char*)items[0];
            const char* s = str_Empty_19;
            if (*(void**)(base + 0x10 * i)) s = *(const char**)(base + 0x10 * i);
            if (sub_1412cc340(owner->categories, s)) {
                base = (char*)items[0];
                char* t = str_Empty_19;
                if (*(void**)(base + 0x10 * i)) t = *(char**)(base + 0x10 * i);
                BSPlatform_ContentQueryParams_AddCategory((char*)a3, t);
                ++cnt;
            }
            ++i;
            n = v19[0];
        } while (i < v19[0]);
        if (cnt) {
            ok = 1;
        } else {
            BSPlatform_LogWarning_Stripped("ERROR: CategorySearch: None of the categories passed as search parameters were found to be valid");
            ok = 0;
            n = v19[0];
        }
    } else {
        ok = 1;
    }
    void** p = (void**)items[0];
    if (p) {
        if (n) {
            unsigned k = n;
            do {
                FreeBlockAndNull(p);
                p += 2;
                --k;
            } while (k);
        }
        BSTArrayHeapAllocator_Deallocate(items);
        v19[0] = 0;
        BSTArrayBase_dtor_e0ca0((char*)v19);
    }
    BSTArrayHeapAllocator_dtor((char*)items);
    return ok;
}
