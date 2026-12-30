// name: ReleaseIdleRegistryEntry  // src: GUESS (confidence: medium) (scans a registry for an entry with zero +0x50 field, notifies it, unregisters its keys, then frees t)
// sub_1415cf290: find first idle registry entry, notify it, walk temp key vector, free it
#include "types/UIImageTextureSlot.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415cf290_idleEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cf290_idleEntry {
    unsigned char _pad_0[0x20];
    unsigned char items[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cf290_idleEntry) == 0x28, "Struct_1415cf290_idleEntry layout");
}

namespace {
// Struct_1415cf290_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cf290_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1415cf290_unk00) == 0x10, "Struct_1415cf290_unk00 layout");
}

namespace {
// Struct_1415cf290_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cf290_entry {
    unsigned char _pad_0[0x50];
    int categoryType;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1415cf290_entry) == 0x54, "Struct_1415cf290_entry layout");
}

namespace {
// Struct_1415cf290_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cf290_ctx {
    Struct_1415cf290_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1415cf290_ctx) == 0x8, "Struct_1415cf290_ctx layout");
}

// Opaque_1415cf290_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415cf290_target;

// Opaque_1415cf290_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415cf290_unused;

namespace {
// Struct_1415cf290_keyOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cf290_keyOwner {
    unsigned char _pad_0[0x100];
    unsigned long long textureKey;          // 100  src: GUESS (medium)
    unsigned long long overrideTextureKey;          // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cf290_keyOwner) == 0x110, "Struct_1415cf290_keyOwner layout");
}

extern "C" unsigned int DAT_14369adc0;
extern "C" char* DAT_14369adb0;
extern "C" void (*DAT_1417c8ed8)();
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" UIImageTextureSlot* RecordCache_GetTexture(unsigned long long key);  // 1415e3c30
extern "C" void MarketplaceCategory_Clear(void* p);  // 1415d0f60
extern "C" void MarketplaceCategory_AddItems(void* a, const void* b, bool c, bool d);  // 1415d0a20
extern "C" void* std_vector_ctor_1cc90(void* out, const void* in);  // 14011cc90

namespace {
struct PtrVec {
    char* b;
    char* e;
    char* c;
    __forceinline ~PtrVec() {
        if (b) {
            void* allocBase = b;  // src: GUESS (medium)
            size_t sz = ((size_t)(c - b)) & ~(size_t)7;  // src: GUESS (medium)
            if (sz >= 0x1000) {
                allocBase = *(void**)(b - 8);
                if ((size_t)(b - (char*)allocBase - 8) > 0x1f) import_invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*))operator_delete_sized)(allocBase);
        }
    }
};
}

extern "C" void sub_1415cf290(Opaque_1415cf290_unused* unused /* src: GUESS (high) */, Struct_1415cf290_ctx* ctx /* src: GUESS (low) */) {
    PtrVec keys;  // src: GUESS (low)
    // first entry whose field at +0x50 is zero is the idle one
    Struct_1415cf290_idleEntry* idleEntry = 0;  // src: GUESS (medium)
    unsigned int entryCount = g_StaticInit_TeardownHolder_BSTArrayBase;  // src: GUESS (medium)
    for (unsigned int i = 0; i < entryCount; ++i) {  // src: GUESS (high)
        Struct_1415cf290_entry* entry = (Struct_1415cf290_entry*)((char**)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator)[i];  // src: GUESS (medium)
        if (entry->categoryType == 0) {
            idleEntry = (Struct_1415cf290_idleEntry*)entry;
            break;
        }
    }
    MarketplaceCategory_Clear(idleEntry);
    if (idleEntry) {
        Opaque_1415cf290_target* target = (Opaque_1415cf290_target*)(ctx->unk00)->unk08;  // src: GUESS (low)
        if (target) MarketplaceCategory_AddItems(idleEntry, target, 0, true);
    }
    std_vector_ctor_1cc90(&keys, &idleEntry->items);  // src: GUESS (low)
    size_t keyCount = (keys.e - keys.b) >> 3;  // src: GUESS (medium)
    for (size_t k = 0; k < keyCount; ++k) {  // src: GUESS (high)
        Struct_1415cf290_keyOwner* keyOwner = (Struct_1415cf290_keyOwner*)((char**)keys.b)[k];  // src: GUESS (medium)
        unsigned long long key = keyOwner->overrideTextureKey;  // src: GUESS (medium)
        if (key == (unsigned long long)-1) key = keyOwner->textureKey;
        RecordCache_GetTexture(key);
    }
}
