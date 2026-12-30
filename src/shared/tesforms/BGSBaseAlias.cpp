// BGSBaseAlias: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBaseAlias.h
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BGSBaseAlias.h"
#include "types/TESQuest.h"
#include "types/BGSLocation.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140399800_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140399800_head {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140399800_head) == 0x38, "Struct_140399800_head layout");
}

namespace {
// Struct_140399800_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140399800_node {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140399800_node) == 0x38, "Struct_140399800_node layout");
}

namespace {
// Struct_140399800_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140399800_next {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_140399800_next) == 0x1B, "Struct_140399800_next layout");
}

namespace {
// Struct_1402fb870_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402fb870_entry {
    long long alias;                    // 00  src: GUESS (medium)
    long long displayName;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402fb870_entry) == 0x18, "Struct_1402fb870_entry layout");
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned*, void*);  // 140ce25f0
extern "C" char* DAT_14209a4c0;
extern "C" unsigned DAT_14209a4a4;
extern "C" char* PTR_DAT_14209a4b0;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1418560f8[];
extern "C" long long DAT_1431e0290;
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(void* self);  // 140169670
extern "C" void* ExtraDataList_GetLevCreaTemplate(void* a);  // 1401696a0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned long long TESActorBaseData_QBaseTemplateForm(char* a);  // 1401dcb20
extern "C" bool TESActorBaseData_GetTemplateUseFlag(void* self, int key);  // 1401dcaf0
namespace {
struct RefGuard {
    char* p;
    // drops the reference taken when the alias ref was resolved; frees on last release
    ~RefGuard() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

// sub_1402fb870  name: BGSRefAlias::QDisplayName  // src: LE_MAP (matched by reading the code, confidence: high: looks the alias up in the static display name map, result parsed as BGSMessage; LE map)
// sub_1402fb870 -- lookup in a global chained hash table (24-byte buckets: key, value, next)
// body: MUDCRAB (skyrim_shared/forms/BGSRefAlias_2fb870.cpp)
long long BGSBaseAlias::sub_1402fb870() {
    SKD_FN(1402fb870);
    long long result = 0;  // src: GUESS (medium)
    void* key = this;
    unsigned keyHash;  // src: GUESS (medium) CRC32 of the key string
    BSCRC32_CRC_8Bytes(&keyHash, key);
    if (g_BGSRefAlias_ptr_6) {
        Struct_1402fb870_entry* entry = (Struct_1402fb870_entry*)(g_BGSRefAlias_ptr_6 + (unsigned long long)((g_BGSRefAlias_int_6 - 1u) & keyHash) * 0x18);  // src: GUESS (medium)
        if (entry->next) {
            char* endOfChain = PTR_DAT_14209a4b0;  // src: GUESS (low) end-of-chain marker
            bool found = false;
            do {
                if ((char*)entry->alias == (char*)this) {
                    result = entry->displayName;
                    found = true;
                } else {
                    entry = (Struct_1402fb870_entry*)entry->next;
                }
            } while (!found && (char*)entry != endOfChain);
        }
    }
    return result;
}

// sub_140392c60  name: BGSBaseAlias::~BGSBaseAlias  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSBaseAlias())
// BGSBaseAlias scalar deleting dtor: set vptr, destroy member at +8, free(this, 0x28) if (flags & 1).
BGSBaseAlias* BGSBaseAlias::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140392c60);
    *((void**)this) = BGSBaseAlias_vftable;
    BSFixedString_Release((clib::BSFixedString*)((char*)this + 8));
    if (flags & 1)  // bit 0 set: deleting variant, free the object
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x28u);
    return this;  // src: GUESS (low)
}
