// BGSMaterialType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMaterialType.h
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/BGSMaterialType.h"
#include "scatter_table_erase.h"
#include <windows.h>
#include "mem_tag_field_vcall.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403226f0_unk10_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1403226f0_unk10_el {
    unsigned char unk00[0x10];          // 00
    void* next;                        // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140322a60_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140322a60_this {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lastFree;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140322a60_this) == 0x10, "Struct_140322a60_this layout");
}

namespace {
// Struct_140322a60_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140322a60_arr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long next;                    // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140322a60_arr) == 0x20, "Struct_140322a60_arr layout");
}

// Opaque_140322250_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140322250_p;
extern "C" char DAT_1418329c0[];
extern "C" long long DAT_1420cee50;
extern "C" unsigned int DAT_1420cee58;
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
namespace {
struct Tmp {
    char d[0x10];
    ~Tmp() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_22ca0(void*, void*);  // 140322ca0
extern "C" clib::BSTScatterTableBody DAT_14207e298;  // material number -> BGSMaterialType*
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1403226f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403226f0_entry {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* materialType;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403226f0_entry) == 0x18, "Struct_1403226f0_entry layout");
}
extern "C" char* DAT_14207e2b8;
extern "C" unsigned DAT_14207e29c;
extern "C" char* DAT_14207e2a8;

// sub_1403220d0  name: BGSMaterialType::BGSMaterialType  // src: LE_MAP (??0BGSMaterialType@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long BGSMaterialType::Construct() {
    SKD_FN(1403220d0);
    BGSMaterialType* self = this;
    this->TESForm::Construct();
    *(void**)self = BGSMaterialType_vftable;
    self->parentType = 0;
    self->materialName.data = 0;
    self->materialID = 0;
    *(long long*)&self->materialColor.red = NiColor_WHITE;
    *(unsigned int*)&self->materialColor.blue = g_Sky_ctor_float;
    *(long long*)&self->buoyancy = 0x3f800000;
    self->havokImpactDataSet = 0;
    self->formType = 0x63;
    return ((long long)this);
}

// sub_140322250  name: BGSMaterialType::InitializeData  // src: LE_MAP (?InitializeData@BGSMaterialType@@UAEXXZ, rv7: TESForm vtable slot 4 = InitializeData (CommonLib TESForm.h '// 04'; LE map slot 4 BGSMaterialType::InitializeData; Fallout 4 BGSMaterialType::InitializeData); the COMMONLIB name ClearData comes from BGSMaterialType.h, which labels slot 04 ClearData; replaces COMMONLIB BGSMaterialType::ClearData, closed triangle, hand check: body resets materialName, parentType, materialID, flags, colour from defaults and buoyancy = 1.0f: an initialiser)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140322250: construct temp string, store into object at +0x28, then reset/initialise fields at +0x20..+0x48.
unsigned long long BGSMaterialType::InitializeData_140322250() {
    SKD_FN(140322250);
    unsigned int t;
    {
        Tmp tmpName;
        Opaque_140322250_p* p = (Opaque_140322250_p*)BSFixedString_ctor_b0f90((char**)&tmpName, 0);
        BSFixedString_MoveAssign((char*)&this->materialName, (char*)p);
    }
    this->parentType = nullptr;
    this->materialID = 0;
    this->flags = 0;
    *(long long*)&this->materialColor.red = NiColor_WHITE;
    t = g_Sky_ctor_float;
    *(unsigned int*)&this->materialColor.blue = t;
    this->buoyancy = 1.0f;
    this->havokImpactDataSet = nullptr;
    return t;
}

// sub_140322a60  name: BSTHashMap::~BSTHashMap_140322a60  // src: GUESS (confidence: medium) (clears every used 0x18-byte entry and frees the entry block)
// sub_140322a60: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140322a60 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140322ca0(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
void BGSMaterialType::dtor() noexcept {
    SKD_FN(140322a60);
    Struct_140322a60_arr* arr = (Struct_140322a60_arr*)*(long long*)&this->parentType;
    long long zero = 0;
    if (arr != 0) {
        int n = ((Struct_140322a60_this*)this)->capacity;
        if (n != 0) {
            do {
                n = n - 1;
                if (arr->next != 0) {
                    EmptyFunction_22ca0(arr, &arr->unk08);
                    arr->next = zero;
                }
                arr = (Struct_140322a60_arr*)(&arr->unk18);
            } while (n != 0);
            arr = (Struct_140322a60_arr*)*(long long*)&this->parentType;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(arr, 0);
        *(long long*)&((Struct_140322a60_this*)this)->capacity = zero;
        *(long long*)&this->parentType = zero;
        ((Struct_140322a60_this*)this)->lastFree = zero;
        return;
    }
    *(long long*)&((Struct_140322a60_this*)this)->capacity = zero;
    ((Struct_140322a60_this*)this)->lastFree = zero;
}

// sub_140322b60  name: BGSMaterialType::~BGSMaterialType  // src: COMMONLIB (vtable slot 0x0: ~BGSMaterialType() override)
// Takes the material out of the map from material numbers to materials, and destroys the form.
BGSMaterialType* BGSMaterialType::DeletingDtor(unsigned int freeMemory) {
    SKD_FN(140322b60);
    *(char**)this = BGSMaterialType_vftable;
    const unsigned int material = this->materialID;
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, material);
    typedef scatter::Entry<unsigned int, BGSMaterialType*> Entry;
    scatter::Erase<Entry>(&BGSMaterialType_MaterialIDMap, hash, [&](const Entry& entry) { return entry.key == material; }, [](Entry&) {});
    TESForm_ClearData(this);
    BSFixedString_Release(&this->materialName);
    this->TESForm::Destruct();  // TESForm::~TESForm
    if (freeMemory & 1)
        operator_delete_sized(this, sizeof(BGSMaterialType));
    return this;
}

// sub_1403226f0  name: BGSMaterialType::GetMaterialType  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403226f0 -- global hash-map lookup by int key: h = sub_140ce2570(key); bucket = tab[(cap-1) & h] (0x18-byte entries {key@0,value@8,
// next@0x10}); if the bucket is non-empty walk the chain to the matching key (stopping at the sentinel DAT_14207e2a8); return value or 0.
// static
BGSMaterialType* BGSMaterialType::GetMaterialType(int key /* src: GUESS (high) */) {
    SKD_FN(1403226f0);
    BGSMaterialType* value = 0;  // src: GUESS (high) -- value stored at entry+8
    unsigned hash[6];  // src: GUESS (medium) -- hash output buffer, only hash[0] is used
    ((void (*)(unsigned*, int))BSCRC32_CRC_4Bytes)(hash, key);
    if (g_BGSMaterialType_ptr_2 != 0) {
        u64 bucketIndex = (g_BGSMaterialType_int - 1U) & hash[0];  // src: GUESS (high) [retyped bucketIndex -> u64: GUESS (confidence: low), read off the code]
        Struct_1403226f0_entry* entry = (Struct_1403226f0_entry*)&((Struct_1403226f0_unk10_el*)g_BGSMaterialType_ptr_2)[bucketIndex];  // src: GUESS (high)
        if ((&((Struct_1403226f0_unk10_el*)g_BGSMaterialType_ptr_2)[bucketIndex])->next != 0) {
            // walk the chain via the next pointer at +0x10; DAT_14207e2a8 is the end sentinel
            while (entry->key != key) {
                entry = (Struct_1403226f0_entry*)entry->next;
                if ((char*)entry == g_BGSMaterialType_ptr) return nullptr;
            }
            value = (BGSMaterialType*)entry->materialType;
        }
    }
    return value;
}
