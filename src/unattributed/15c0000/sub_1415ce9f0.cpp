// name: MarketplaceEvents::DispatchEventFromArgs  // src: GUESS (confidence: low) (parses a string arg, scans a global array for type-7 item, dispatches; caller is MarketplaceEvents::)
// sub_1415ce9f0: parses an argument via sub_1415e2cc0 into a vector and dispatches to type-7 handler via sub_1415d0a20
#include <stdint.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
// Struct_1415ce9f0_type7Item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ce9f0_type7Item {
    unsigned char _pad_0[0x50];
    unsigned int categoryType;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1415ce9f0_type7Item) == 0x58, "Struct_1415ce9f0_type7Item layout");
}

struct BSStr {
    char* data;  // src: GUESS (low) (string buffer pointer)
    uint32_t len;  // src: GUESS (low) (string length)
    uint32_t pad;  // src: GUESS (low) (padding)
};

struct Vec {
    long long a;  // src: GUESS (low) (vector begin)
    long long b;  // src: GUESS (low) (vector end)
    long long c;  // src: GUESS (low) (vector capacity end)
};

extern "C" char DAT_141b58020[];
extern "C" void** DAT_14369adb0;
extern "C" unsigned int DAT_14369adc0;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long FindMarketplaceItem_e2cc0(void* slot);  // 1415e2cc0
extern "C" char* vector_Emplace_reallocate_1de30(void* v, MarketplaceContent* where, MarketplaceContent* val);  // 14011de30
extern "C" void MarketplaceCategory_AddItems(void* category, const void* contents, bool addTag, bool lastOnes);  // 1415d0a20
extern "C" void DestroyElementVector(void* p);  // 14011d100

namespace {
struct VecGuard {
    Vec v;  // src: GUESS (medium) (vector destroyed on scope exit)
    __forceinline VecGuard() {
        v.a = 0;
        v.b = 0;
        v.c = 0;
    }
    __forceinline ~VecGuard() {
        DestroyElementVector(&v.a);
    }
};
}

// name: sub_1415ce9f0  // src: GUESS (confidence: medium) (parses arg into vector, dispatches type-7 handler)
extern "C" void sub_1415ce9f0(void* unusedCtx /* src: GUESS (low) */, const char**** argsPtr /* src: GUESS (medium) */, int flags /* src: GUESS (low) */) {
    (void)unusedCtx;
    if (!flags) {
        const char** argPtrs = **argsPtr;  // src: GUESS (medium) (argument string pointer list)
        BSStr argBuf;  // src: GUESS (medium) (string buffer passed to parser)
        argBuf.data = nullptr;
        argBuf.len = 0;
        const char* argStr = *argPtrs;  // src: GUESS (medium) (first argument string)
        const char* src = argStr ? argStr : str_Empty_19;  // src: GUESS (medium) (empty-string fallback)
        BSString_Set_0d710(&argBuf, src, 0);
        unsigned long long parseResult = FindMarketplaceItem_e2cc0(&argBuf);  // src: GUESS (medium) (parser output handle)
        if (parseResult) {
            VecGuard vg;
            vector_Emplace_reallocate_1de30(&vg.v, nullptr, (MarketplaceContent*)parseResult);
            unsigned int idx = 0;  // src: GUESS (medium) (loop index over item array)
            unsigned int itemCount = g_StaticInit_TeardownHolder_BSTArrayBase;  // src: GUESS (medium) (global item count)
            Struct_1415ce9f0_type7Item* type7Item = nullptr;  // src: GUESS (medium) (first item whose type field at 0x50 is 7)
            if (itemCount) {
                void** itemArray = g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;  // src: GUESS (medium) (global item array)
                while (true) {
                    Struct_1415ce9f0_type7Item* entry = (Struct_1415ce9f0_type7Item*)itemArray[idx];  // src: GUESS (medium) (current item)
                    if (entry->categoryType == 7) {  // type 7 handler
                        type7Item = entry;
                        break;
                    }
                    if (++idx >= itemCount)
                        break;
                }
            }
            MarketplaceCategory_AddItems(type7Item, &vg.v, 0, true);
        }
    }
}
