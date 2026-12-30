// name: BSPlatform::BSUserCollection::SetFromMods  // src: GUESS (confidence: medium) (initializes collection data and populates entries from source array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141277a60: initializes collection data and populates entries from source array
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141277a60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141277a60_a1 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141277a60_a1) == 0x14, "Struct_141277a60_a1 layout");
}

namespace {
// Struct_141277a60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141277a60_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (low)
    unsigned char chars;                // 10  src: GUESS (low)
    unsigned char _pad_11[0xFF];
    unsigned char collectionTitle[0x60];         // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk170[0x120];        // 170  src: SHAPE (embedded object: address only)
    unsigned char unk290[0x120];        // 290  src: SHAPE (embedded object: address only)
    unsigned char platformTags[0x68];         // 3B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentEntries[0x208];        // 418  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int userLanguage;                         // 620  src: GUESS (low)
    unsigned char hasUserLanguage;               // 624  src: GUESS (medium)
    unsigned char _pad_625[0x3];
};
static_assert(sizeof(Struct_141277a60_a2) == 0x628, "Struct_141277a60_a2 layout");
}

namespace {
// Struct_141277a60_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141277a60_elem {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_141277a60_elem) == 0x30, "Struct_141277a60_elem layout");
}

extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" long long FixedString_Assign_OrWarn_70450(void* self, const char* text);  // 141270450
extern "C" void FixedString_Assign_OrWarn_70690(char* a1, char* text);  // 141270690
extern "C" long long FixedString_Append_70c10(void* self, void* text);  // 141270c10
extern "C" void* bnet_Optional_Get_Checked4(void* self);  // 14127a8a0
extern "C" void FixedVector_push_back_7ad30(void* vector, void* item);  // 14127ad30
extern "C" long long bnet_FixedVector_push_back_7af60(long long* self, long long* item);  // 14127af60
extern "C" const char* BSPlatform_GetAccountText_8fc90(void* a1);  // 14128fc90
extern "C" long long BSPlatform_GetPlatformTags(int variant, long long a2);  // 1412b4590
extern "C" unsigned long long sub_1412b4b20();
extern "C" int BSPlatform_GetPlatformKind();  // 1412b4b50
extern "C" __int64 BSPlatform_GetUserLanguage();  // 1412b4d00
extern "C" void sub_1412b71c0();

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

namespace {

struct BSString {
    void* data;
    unsigned int lenCap;

    __forceinline BSString() : data(nullptr), lenCap(0) {}
    __forceinline ~BSString() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(data, false);
        }
    }
};

struct ArrayAlloc {
    void* data;
    uint64_t cap;

    __forceinline ArrayAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrayAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArraySize {
    unsigned int size;
    unsigned int pad;

    __forceinline ArraySize() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArraySize() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct TempArray : ArrayAlloc, ArraySize {
    __forceinline TempArray() : ArrayAlloc(), ArraySize() {}
    __forceinline ~TempArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct ItemEntry {
    uint64_t f0;
    uint8_t f8;
    uint8_t pad9[7];
    const char* f10;
    uint8_t f18;
    uint8_t pad19[7];
    uint64_t f20;
    const char* f28;
};

__forceinline void ResetField(char* base) {
    *(uint64_t*)(base + 0x18) = 0;
    *(uint8_t*)(base + 0x20) = 0;
    *(uint64_t*)(base + 0x8) = *(uint64_t*)base;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141277a60(Struct_141277a60_a1* self /* src: GUESS (medium) */, Struct_141277a60_a2* object /* src: GUESS (low) */) {
    unsigned long long text = sub_1412b4b20();
    object->length = 0;
    object->chars = 0;
    FixedString_Assign_OrWarn_70690((char*)object, (char*)text);

    BSString str;
    void* data = nullptr;

    typedef void** (*GetSingletonFn)();
    void** globalContext = ((GetSingletonFn)&sub_1412b71c0)();
    const char* accountText = BSPlatform_GetAccountText_8fc90(*globalContext);
    const char* titleText;
    if (!accountText || (FormatString_27190(&str, " %s's Collection", accountText), data = str.data, (titleText = (const char*)data) == nullptr)) {
        titleText = str_Empty_19;
    }

    ResetField((char*)&object->collectionTitle);
    FixedString_Append_70c10(&object->collectionTitle, (void*)titleText);

    ResetField((char*)&object->unk170);
    FixedString_Assign_OrWarn_70450(&object->unk170, str_Empty_19);

    ResetField((char*)&object->unk290);
    FixedString_Assign_OrWarn_70450(&object->unk290, str_Empty_19);

    TempArray arr;
    int platformKind = BSPlatform_GetPlatformKind();
    BSPlatform_GetPlatformTags(platformKind, (long long)&arr);

    long long* itemsBegin = (long long*)arr.data;
    long long* cursor = itemsBegin;
    unsigned int size = arr.size;
    if (!size) {
        cursor = nullptr;
    }
    while (true) {
        long long* itemsEnd = size ? (itemsBegin + size) : nullptr;
        if (cursor == itemsEnd) {
            break;
        }
        bnet_FixedVector_push_back_7af60((long long*)&object->platformTags, cursor);
        ++cursor;
        size = arr.size;
        itemsBegin = (long long*)arr.data;
    }

    unsigned int i = 0;
    if (self->count > 0) {
        do {
            ItemEntry entry;
            entry.f8 = 0;
            entry.f18 = 0;
            entry.f28 = nullptr;

            uint64_t offset = (uint64_t)i << 6;
            Struct_141277a60_elem* elem = (Struct_141277a60_elem*)(*(char**)self + offset);
            entry.f20 = elem->unk28;
            entry.f28 = BSPlatform_ContentId_GetText((char*)elem);

            const char* s = *(const char**)(*(char**)self + offset + 0x30);
            entry.f10 = s ? s : str_Empty_19;
            entry.f18 = 1;

            FixedVector_push_back_7ad30(&object->contentEntries, &entry);
            ++i;
        } while (i < self->count);
    }

    int userLanguage = BSPlatform_GetUserLanguage();
    if (object->hasUserLanguage != 0) {
        *(int*)bnet_Optional_Get_Checked4(&object->userLanguage) = userLanguage;
    } else {
        object->userLanguage = userLanguage;
        object->hasUserLanguage = 1;
    }
}
