// name: ConvertDetails::FromJson  // src: GUESS (confidence: medium) (parses "type" key, dispatches type 0 and 1 into fields of a2, writes error string on failure)
// sub_141478170: ConvertDetails JSON deserializer (dispatches type 0 ConvertEntitlement and type 1)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>

namespace {
// Struct_141478170_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141478170_a2_2 {
    unsigned char unk00[0x21];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk21[0xF];           // 21  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x30];          // 30  src: SHAPE (embedded object: address only)
    int unk60;                          // 60
    unsigned char _pad_64[0x4];
    unsigned char unk68[0x70];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unkD8[0x110];         // D8  src: SHAPE (embedded object: address only)
    unsigned char unk1E8[0x48];         // 1E8  src: SHAPE (embedded object: address only)
    unsigned char unk230[0x1];          // 230  src: SHAPE (embedded object: address only)
    unsigned char unk231[0x7];          // 231  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141478170_a2_2) == 0x238, "Struct_141478170_a2_2 layout");
}

namespace {
// Struct_141478170_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141478170_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0xB7];
    unsigned long long unkE0;           // E0
    unsigned char unkE8;                // E8
    unsigned char _pad_E9[0x14F];
    int unk238;  // 238
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_141478170_a2) == 0x240, "Struct_141478170_a2 layout");
}

extern "C" int FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" bool bnet_Json_ReadString_Required(char** p1, void* p2, void* p3, bool p4, bool p5);  // 1413ee540
extern "C" void UnescapeJsonText_06b80(const char* const* a1, void* a2, __int64 aw3, __int64 aw4);  // 141406b80
extern "C" long long ReadJsonEnum_38460(const char** a1, char* a2, long long (*a3)(char*, char*), int* a4, bool a5);  // 141438460
extern "C" char ReadJsonString_38650(const char** a1, const char* a2, char* a3, char a4, char a5);  // 141438650
extern "C" char ReadJsonString_389a0(char** a1, char* a2, void* a3, char a4, char a5);  // 1414389a0
extern "C" char ReadJsonBool(void** a1, const char* a2, char* a3, char a4, char a5);  // 141447b10
extern "C" char bnet_Json_ReadNumberMember(void** a1, const char* a2, long long* a3, char a4, char a5);  // 141448370
extern "C" void ConvertCurrencyInfo_4b3e0(const char* a1, long long* a2, char* a3, const char* a4);  // 14144b3e0
extern "C" unsigned char ReadJsonEnum_4e660(const char** a1, char* a2, __int64 (*a3)(char*, char*), int* a4, char a5);  // 14144e660
extern "C" void* bnet_Entitlements_ParseMode(void* a1, const char* a2);  // 1414732e0
extern "C" void* bnet_VCCS_Fulfillment_ItemDetailsTypeStringToEnum(void* a1, const char* a2);  // 1414788d0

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

extern "C" void sub_141478170(char* a1, Struct_141478170_a2* a2, char* a3, const char* a4) {
    ConvCtx ctx1;
    ConvCtx ctx2;
    ConvCtx ctx3;
    ConvCtx ctx4;
    const char* details = nullptr;

    *(uint64_t*)a3 = 0;
    ctx3.func = "ConvertDetails";
    ctx3.json = a1;
    ctx3.err = a3;
    ctx3.path = a4;

    if (!ReadJsonEnum_4e660(&ctx3.func, "type", (__int64 (*)(char*, char*))&bnet_VCCS_Fulfillment_ItemDetailsTypeStringToEnum, (int*)&details, 0))
        return;

    int type = (int)(intptr_t)details;
    a2->unk238 = type;

    if (type == 0) {
        memset(a2, 0, 0x238);
        _ReadWriteBarrier();
        a2->unk10 = 0;
        a2->unk18 = 0;
        a2->unk20 = 0;
        a2->unk28 = 0;
        _ReadWriteBarrier();
        a2->unk10 = a2->unk08;
        init_str((char*)((Struct_141478170_a2_2*)a2)->unk68);
        a2->unkE0 = 0;
        a2->unkE8 = 0;
        init_str((char*)((Struct_141478170_a2_2*)a2)->unk1E8);

        if (FindJsonMemberDefault(a1, "details", (char*)&details) == 0) {
            const char* det = details;
            if (*(const int*)det != 6) {
                const char* fn = "ConvertEntitlement";
                ctx3.json = det;
                ctx3.func = fn;
                ctx1.func = fn;
                ctx2.func = fn;
                ctx4.func = fn;
                ctx3.err = a3;
                ctx3.path = a4;
                ctx1.json = det;
                ctx1.err = a3;
                ctx1.path = a4;
                ctx2.json = det;
                ctx2.err = a3;
                ctx2.path = a4;
                *(uint64_t*)a3 = 0;
                ctx4.json = det;
                ctx4.err = a3;
                ctx4.path = a4;

                if (bnet_Json_ReadNumberMember((void**)&ctx4, "id", (long long*)a2, 0, 0) &&
                    (unsigned char)ReadJsonEnum_38460(&ctx1.func, "status", (long long (*)(char*, char*))&bnet_Entitlements_ParseMode, &((Struct_141478170_a2_2*)a2)->unk60, 0) &&
                    ReadJsonString_389a0((char**)&ctx2, "name", &a2->unk08, 0, 0) &&
                    ReadJsonBool((void**)&ctx3, "stackable", (char*)((Struct_141478170_a2_2*)a2)->unk231, 0, 0) &&
                    ReadJsonBool((void**)&ctx3, "consumable", (char*)((Struct_141478170_a2_2*)a2)->unk230, 0, 0) &&
                    bnet_Json_ReadString_Required((char**)&ctx2, "category_name", ((Struct_141478170_a2_2*)a2)->unk1E8, 0, 0)) {
                    ctx1.func = nullptr;
                    ctx1.json = nullptr;
                    if (bnet_JsonNode_ReadStringView((void*)det, "business_id", (unsigned long long*)&ctx1) == 0)
                        UnescapeJsonText_06b80(&ctx1.func, ((Struct_141478170_a2_2*)a2)->unk68, 0, 0);
                    ReadJsonString_38650(&ctx2.func, "in_game_id", (char*)((Struct_141478170_a2_2*)a2)->unkD8, 1, 1);
                }
            }
        }
    } else if (type == 1) {
        memset(((Struct_141478170_a2_2*)a2)->unk21, 0, 0xB7);
        _ReadWriteBarrier();
        init_str((char*)((Struct_141478170_a2_2*)a2)->unk00);
        init_str((char*)((Struct_141478170_a2_2*)a2)->unk30);
        init_str((char*)((Struct_141478170_a2_2*)a2)->unk68);
        if (FindJsonMemberDefault(a1, "details", (char*)&details) == 0 && *(const int*)details != 6)
            ConvertCurrencyInfo_4b3e0(details, (long long*)a2, a3, a4);
    }
}
