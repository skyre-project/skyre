// name: ConvertPurchaseResult  // src: GUESS (confidence: medium) (context string "ConvertPurchaseResult"; parses mtx_transaction_id then entitlement_mappings fields)
// sub_1414075e0: deserializes purchase result (mtx_transaction_id and entitlement_mappings)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414075e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414075e0_a2 {
    unsigned long long mem;           // 00  src: GUESS (low)
    unsigned long long mappingsDeleter;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414075e0_a2) == 0x10, "Struct_1414075e0_a2 layout");
}

namespace {
// Struct_1414075e0_mem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414075e0_mem {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1414075e0_mem) == 0x20, "Struct_1414075e0_mem layout");
}

extern "C" bool bnet_Json_ReadArray_Entitlements(char** self, char* path, void (*a3)(void*, void*, char*, char*), int64_t* items, bool optional, bool allowNull);  // 1413ce1a0
extern "C" void* Delete_FixedVector_ce580(long long* a1);  // 1413ce580
extern "C" char ReadJsonString_06510(const char** context, char* name, unsigned long long out, char optional, char nullable);  // 141406510
extern "C" char bnet_Entitlements_Converter_ConvertMapping(const char* a1, __int64 mapping, char* a3, const char* a4);  // 14143b100

extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct DeleterScope {
    void (*fn)(void*);
    __forceinline ~DeleterScope() {
        if (fn) {
            fn(nullptr);
        }
    }
};
}  // namespace

extern "C" char sub_1414075e0(const char* node /* src: GUESS (low) */, Struct_1414075e0_a2* record /* src: GUESS (low) */, const char* errorOut /* src: GUESS (low) */, const char* extra /* src: GUESS (low) */) {
    const char* ctx1[4];
    const char* ctx2[4];

    ctx1[0] = "ConvertPurchaseResult";
    ctx1[1] = node;
    ctx1[2] = errorOut;
    ctx1[3] = extra;

    ctx2[0] = "ConvertPurchaseResult";
    ctx2[1] = node;
    ctx2[2] = errorOut;
    ctx2[3] = extra;

    *(uint64_t*)errorOut = 0;

    if (!ReadJsonString_06510(ctx1, "mtx_transaction_id", (unsigned long long)((int64_t*)record + 2), 0, 0)) {
        return 0;
    }

    Struct_1414075e0_mem* mem = (Struct_1414075e0_mem*)g_bnet_ModDetails_dtor_pItem(0x780);
    mem->unk00 = 0;
    mem->unk08 = 0;
    mem->unk10 = 0;
    mem->unk18 = 0;

    {
        void (*oldDeleter)(void*) = (void (*)(void*))(int64_t)record->mappingsDeleter;
        DeleterScope scope{oldDeleter};
        record->mappingsDeleter = (int64_t)&Delete_FixedVector_ce580;
        Struct_1414075e0_mem* oldPtr = (Struct_1414075e0_mem*)record->mem;
        record->mem = (int64_t)mem;
        if (oldDeleter) {
            oldDeleter(oldPtr);
        }
    }

    return bnet_Json_ReadArray_Entitlements(
        (char**)ctx2,
        "entitlement_mappings",
        (void (*)(void*, void*, char*, char*))&bnet_Entitlements_Converter_ConvertMapping,
        (int64_t*)record->mem,
        false,
        false);
}
