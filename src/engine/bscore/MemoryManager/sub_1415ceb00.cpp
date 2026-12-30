// name: DispatchNamedHandler  // src: GUESS (confidence: low) (looks up a BSStr key, scans a global table for type-6 handler, then calls two dispatch helpers)
// Resolves a named entry via BSStr lookup, finds the type-6 handler in the global table, and dispatches it.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415ceb00_nameSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ceb00_nameSlot {
    void* name;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415ceb00_nameSlot) == 0x8, "Struct_1415ceb00_nameSlot layout");
}

// Opaque_1415ceb00_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ceb00_ctx;

// Opaque_1415ceb00_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ceb00_found;

namespace {
// Struct_1415ceb00_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ceb00_entry {
    unsigned char _pad_0[0x50];
    int categoryType;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1415ceb00_entry) == 0x58, "Struct_1415ceb00_entry layout");
}

struct BSStr {
    char* data;
    unsigned len;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long FindMarketplaceItem_e2cc0(void* s);  // 1415e2cc0
extern "C" char MarketplaceCategory_Contains(void* entry, void* obj);  // 1415d0480
extern "C" void MarketplaceCategory_Remove(void* entry, void* obj);  // 1415d02e0

extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_14369adc0;
extern "C" char* DAT_14369adb0;

extern "C" void sub_1415ceb00(Opaque_1415ceb00_ctx* ctx /* src: GUESS (low) */, char**** nameRef /* src: GUESS (medium) */, int mode /* src: GUESS (low) */) {
    if (!mode) {
        char*** entryRef = *nameRef;  // src: GUESS (medium)
        Struct_1415ceb00_nameSlot* nameSlot = (Struct_1415ceb00_nameSlot*)*entryRef;  // src: GUESS (medium)
        const char* name = str_Empty_19;  // src: GUESS (medium)
        if (nameSlot->name)
            name = (char*)nameSlot->name;
        BSStr key;  // src: GUESS (medium)
        key.data = 0;
        key.len = 0;
        BSString_Set_0d710(&key, name, 0);
        Opaque_1415ceb00_found* found = (Opaque_1415ceb00_found*)FindMarketplaceItem_e2cc0(&key);  // src: GUESS (medium)
        if (found) {
            Struct_1415ceb00_entry* handler = 0;  // src: GUESS (medium)
            unsigned count = g_StaticInit_TeardownHolder_BSTArrayBase;  // src: GUESS (medium)
            char** table = (char**)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;  // src: GUESS (medium)
            // Find the first table entry whose type field at +0x50 is 6.
            for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high)
                Struct_1415ceb00_entry* entry = (Struct_1415ceb00_entry*)table[i];  // src: GUESS (medium)
                if (entry->categoryType == 6) {
                    handler = entry;
                    break;
                }
            }
            if (MarketplaceCategory_Contains(handler, found))
                MarketplaceCategory_Remove(handler, found);
        }
    }
}
