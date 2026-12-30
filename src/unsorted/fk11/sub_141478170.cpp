// name: ConvertDetails::FromJson  // src: GUESS (confidence: medium) (parses "type" key, dispatches type 0 and 1 into fields of a2, writes error string on failure)
// sub_141478170: ConvertDetails JSON deserializer (dispatches type 0 ConvertEntitlement and type 1)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>

namespace {
// Struct_141478170_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141478170_a2_2 {
    unsigned char entitlementId[0x21];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk21[0xF];           // 21  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x30];          // 30  src: SHAPE (embedded object: address only)
    int status;                          // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    unsigned char businessId[0x70];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inGameId[0x110];         // D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char categoryName[0x48];         // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isConsumable[0x1];          // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isStackable[0x7];          // 231  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141478170_a2_2) == 0x238, "Struct_141478170_a2_2 layout");
}

namespace {
// Struct_141478170_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141478170_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long name;           // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0xB7];
    unsigned long long unkE0;           // E0
    unsigned char unkE8;                // E8
    unsigned char _pad_E9[0x14F];
    int type;  // 238  src: GUESS (low)
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_141478170_a2) == 0x240, "Struct_141478170_a2 layout");
}

extern "C" int FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" bool bnet_Json_ReadString_Required(char** context, void* memberName, void* out, bool optional, bool nullable);  // 1413ee540
extern "C" void UnescapeJsonText_06b80(const char* const* a1, void* a2, __int64 aw3, __int64 aw4);  // 141406b80
extern "C" long long ReadJsonEnum_38460(const char** context, char* name, long long (*convert)(char*, char*), int* out, bool optional);  // 141438460
extern "C" char ReadJsonString_38650(const char** context, const char* name, char* out, char optional, char nullable);  // 141438650
extern "C" char ReadJsonString_389a0(char** context, char* name, void* out, char optional, char nullable);  // 1414389a0
extern "C" char ReadJsonBool(void** context, const char* name, char* out, char optional, char nullable);  // 141447b10
extern "C" char bnet_Json_ReadNumberMember(void** context, const char* str, long long* a3, char optional, char nullable);  // 141448370
extern "C" void ConvertCurrencyInfo_4b3e0(const char* json, long long* currency, char* error, const char* request);  // 14144b3e0
extern "C" unsigned char ReadJsonEnum_4e660(const char** context, char* name, __int64 (*convert)(char*, char*), int* out, char optional);  // 14144e660
extern "C" void* bnet_Entitlements_ParseMode(void* self, const char* a2);  // 1414732e0
extern "C" void* bnet_VCCS_Fulfillment_ItemDetailsTypeStringToEnum(void* result, const char* name);  // 1414788d0

namespace {
struct ConvCtx {
    const char* func;
    const char* json;
    char* err;
    const char* path;
};

__forceinline void init_str(char* p) {
    *(uint64_t*)(p + 0x00) = 0;
    *(uint64_t*)(p + 0x08) = 0;
    *(uint64_t*)(p + 0x10) = 0;
    *(uint64_t*)(p + 0x18) = 0;
    *(uint8_t*)(p + 0x20) = 0;
    _ReadWriteBarrier();
    *(uint64_t*)(p + 0x08) = *(uint64_t*)(p + 0x00);
}
}

extern "C" void sub_141478170(char* jsonObject /* src: GUESS (low) */, Struct_141478170_a2* record /* src: GUESS (low) */, char* errorOut /* src: GUESS (low) */, const char* pathText /* src: GUESS (low) */) {
    ConvCtx ctx1;
    ConvCtx ctx2;
    ConvCtx ctx3;
    ConvCtx ctx4;
    const char* details = nullptr;

    *(uint64_t*)errorOut = 0;
    ctx3.func = "ConvertDetails";
    ctx3.json = jsonObject;
    ctx3.err = errorOut;
    ctx3.path = pathText;

    if (!ReadJsonEnum_4e660(&ctx3.func, "type", (__int64 (*)(char*, char*))&bnet_VCCS_Fulfillment_ItemDetailsTypeStringToEnum, (int*)&details, 0))
        return;

    int type = (int)(intptr_t)details;
    record->type = type;

    if (type == 0) {
        memset(record, 0, 0x238);
        _ReadWriteBarrier();
        record->unk10 = 0;
        record->unk18 = 0;
        record->unk20 = 0;
        record->unk28 = 0;
        _ReadWriteBarrier();
        record->unk10 = record->name;
        init_str((char*)((Struct_141478170_a2_2*)record)->businessId);
        record->unkE0 = 0;
        record->unkE8 = 0;
        init_str((char*)((Struct_141478170_a2_2*)record)->categoryName);

        if (FindJsonMemberDefault(jsonObject, "details", (char*)&details) == 0) {
            const char* det = details;
            if (*(const int*)det != 6) {
                const char* fn = "ConvertEntitlement";
                ctx3.json = det;
                ctx3.func = fn;
                ctx1.func = fn;
                ctx2.func = fn;
                ctx4.func = fn;
                ctx3.err = errorOut;
                ctx3.path = pathText;
                ctx1.json = det;
                ctx1.err = errorOut;
                ctx1.path = pathText;
                ctx2.json = det;
                ctx2.err = errorOut;
                ctx2.path = pathText;
                *(uint64_t*)errorOut = 0;
                ctx4.json = det;
                ctx4.err = errorOut;
                ctx4.path = pathText;

                if (bnet_Json_ReadNumberMember((void**)&ctx4, "id", (long long*)record, 0, 0) &&
                    (unsigned char)ReadJsonEnum_38460(&ctx1.func, "status", (long long (*)(char*, char*))&bnet_Entitlements_ParseMode, &((Struct_141478170_a2_2*)record)->status, 0) &&
                    ReadJsonString_389a0((char**)&ctx2, "name", &record->name, 0, 0) &&
                    ReadJsonBool((void**)&ctx3, "stackable", (char*)((Struct_141478170_a2_2*)record)->isStackable, 0, 0) &&
                    ReadJsonBool((void**)&ctx3, "consumable", (char*)((Struct_141478170_a2_2*)record)->isConsumable, 0, 0) &&
                    bnet_Json_ReadString_Required((char**)&ctx2, "category_name", ((Struct_141478170_a2_2*)record)->categoryName, 0, 0)) {
                    ctx1.func = nullptr;
                    ctx1.json = nullptr;
                    if (bnet_JsonNode_ReadStringView((void*)det, "business_id", (unsigned long long*)&ctx1) == 0)
                        UnescapeJsonText_06b80(&ctx1.func, ((Struct_141478170_a2_2*)record)->businessId, 0, 0);
                    ReadJsonString_38650(&ctx2.func, "in_game_id", (char*)((Struct_141478170_a2_2*)record)->inGameId, 1, 1);
                }
            }
        }
    } else if (type == 1) {
        memset(((Struct_141478170_a2_2*)record)->unk21, 0, 0xB7);
        _ReadWriteBarrier();
        init_str((char*)((Struct_141478170_a2_2*)record)->entitlementId);
        init_str((char*)((Struct_141478170_a2_2*)record)->unk30);
        init_str((char*)((Struct_141478170_a2_2*)record)->businessId);
        if (FindJsonMemberDefault(jsonObject, "details", (char*)&details) == 0 && *(const int*)details != 6)
            ConvertCurrencyInfo_4b3e0(details, (long long*)record, errorOut, pathText);
    }
}
