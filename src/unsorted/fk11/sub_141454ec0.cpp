// name: CatalogItem::ParseFromJson  // src: GUESS (confidence: medium) (Parses JSON keys like catalog_item_id, categories, fulfillments into a catalog item struct; error ta)
// sub_141454ec0: converts a JSON catalog item object into the native catalog item structure.
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141454ec0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141454ec0_a2 {
    unsigned char _pad_0[0x720];
    unsigned long long unk720;          // 720
    unsigned long long unk728;          // 728
};
static_assert(sizeof(Struct_141454ec0_a2) == 0x730, "Struct_141454ec0_a2 layout");
}

namespace {
struct Buf;
struct Src;
struct Elem910;
struct OutVector;

struct Ctx {
    const char* tag;
    const char* src;
    char* err;
    const char* ctx;
};
}

extern "C" void UnescapeJsonText_bf730(char* a1, Buf* a2, __int64 aw3, __int64 aw4);  // 1413bf730
extern "C" int FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" void UnescapeJsonText_f07a0(Src* a1, long long* a2, long long a3, long long a4);  // 1413f07a0
extern "C" char ReadJsonString_066f0(const char** a1, char* a2, void* a3, bool a4, bool a5);  // 1414066f0
extern "C" void UnescapeJsonText_39170(const char** a1, void* a2, __int64 aw3, __int64 aw4);  // 141439170
extern "C" char ReadJsonBool(void** a1, const char* a2, char* a3, char a4, char a5);  // 141447b10
extern "C" char ReadJsonUInt64(void** a1, char* a2, unsigned long long* a3, char a4, char a5);  // 141448b90
extern "C" bool bnet_Json_ReadArray_493f0(char** a1, char* a2, void (*a3)(uint64_t, Elem910*, char*, char*), OutVector* a4, bool a5, bool a6);  // 1414493f0
extern "C" void ConvertAssociatedMedia(const char* a1, long long* a2, char* a3, const char* a4);  // 14144b0f0
extern "C" void ConvertCategory_4b270(const char* a1, long long* a2, char* a3, const char* a4);  // 14144b270
extern "C" long long bnet_Catalog_ConvertPriceArrayBase(const char* a1, void* a2, const char* a3, const char* a4);  // 14144bc30
extern "C" void bnet_Catalog_ConvertVelocityLimitData(const char* a1, uintptr_t a2, uint64_t* a3, char* a4);  // 14144bc80
extern "C" bool bnet_Json_ReadArray_4d6c0(char** a1, const char* a2, void (*a3)(uint64_t, uint64_t, char*, char*), uint64_t* a4, bool a5, bool a6);  // 14144d6c0
extern "C" bool bnet_Json_ReadArray_4d9a0(char** a1, char* a2, void (*a3)(unsigned long long, __int64, char*, char*), __int64* a4, bool a5, bool a6);  // 14144d9a0
extern "C" unsigned char ReadJsonEnum_4e850(char* a1, const char* a2, long long (*a3)(char*, char*), int* a4, unsigned char a5);  // 14144e850
extern "C" char ReadJsonMember(const char** a1, char* a2, void* a3, char a4, char a5);  // 14144ee00
extern "C" char ReadJsonString_4efe0(const char** a1, char* a2, void* a3, char a4, char a5);  // 14144efe0
extern "C" void sub_1414552a0(const char* a1, void* a2, char* a3, const char* a4, int a5);
extern "C" void* bnet_Catalog_ParseItemStatus(char* a1, const char* a2);  // 1414776f0
extern "C" void bnet_Catalog_ConvertItem(void* a1, char* a2, void* a3, void* a4);  // 1414786a0

extern "C" void sub_141454ec0(const char* a1, uintptr_t a2, char* a3, const char* a4, int a5) {
    Ctx c0;
    Ctx c1;
    Ctx c2;
    Ctx c3;
    Ctx c4;
    Ctx c5;
    unsigned long long tmp;

    *(uint64_t*)a3 = 0;

    c4.tag = "ConvertItem";
    c4.src = a1;
    c4.err = a3;
    c4.ctx = a4;

    c2.tag = "ConvertItem";
    c2.src = a1;
    c2.err = a3;
    c2.ctx = a4;

    c3.tag = "ConvertItem";
    c3.src = a1;
    c3.err = a3;
    c3.ctx = a4;

    c0.tag = "ConvertItem";
    c0.src = a1;
    c0.err = a3;
    c0.ctx = a4;

    c1.tag = "ConvertItem";
    c1.src = a1;
    c1.err = a3;
    c1.ctx = a4;

    c5.tag = "ConvertItem";
    c5.src = a1;
    c5.err = a3;
    c5.ctx = a4;

    (void)c4;

    bnet_Catalog_ConvertPriceArrayBase(a1, (void*)a2, a3, a4);
    if (*(uint64_t*)a3 != 0)
        return;

    tmp = 0;
    if (!ReadJsonUInt64((void**)&c2, "catalog_item_id", &tmp, 0, 0))
        return;
    ((Struct_141454ec0_a2*)a2)->unk720 = tmp;

    tmp = 0;
    if (!ReadJsonUInt64((void**)&c2, "catalog_id", &tmp, 0, 0))
        return;
    ((Struct_141454ec0_a2*)a2)->unk728 = tmp;

    if (!ReadJsonEnum_4e850((char*)&c5, "status", (long long (*)(char*, char*))&bnet_Catalog_ParseItemStatus, (int*)(a2 + 0x8C0), 0))
        return;

    if (!ReadJsonString_066f0(&c0.tag, "catalog_item_external_id", (void*)(a2 + 0x730), false, false))
        return;
    if (!ReadJsonString_4efe0(&c0.tag, "name", (void*)(a2 + 0x8C8), 0, 0))
        return;
    if (!ReadJsonMember(&c0.tag, "description", (void*)(a2 + 0x930), 0, 0))
        return;

    c0.tag = nullptr;
    c0.src = nullptr;
    if (!bnet_JsonNode_ReadStringView((void*)a1, "in_game_id", (unsigned long long*)&c0.tag))
        UnescapeJsonText_f07a0((Src*)&c0.tag, (long long*)(a2 + 0x7A0), 0, 0);

    c0.tag = nullptr;
    c0.src = nullptr;
    if (!bnet_JsonNode_ReadStringView((void*)a1, "sku", (unsigned long long*)&c0.tag))
        UnescapeJsonText_bf730((char*)&c0.tag, (Buf*)(a2 + 0xAE0), 0, 0);

    c0.tag = nullptr;
    c0.src = nullptr;
    if (!bnet_JsonNode_ReadStringView((void*)a1, "image", (unsigned long long*)&c0.tag))
        UnescapeJsonText_39170(&c0.tag, (void*)(a2 + 0xBA8), 0, 0);

    c0.tag = nullptr;
    c0.src = nullptr;
    if (!bnet_JsonNode_ReadStringView((void*)a1, "catalog_item_type", (unsigned long long*)&c0.tag))
        UnescapeJsonText_f07a0((Src*)&c0.tag, (long long*)(a2 + 0x860), 0, 0);

    c0.tag = nullptr;
    c0.src = nullptr;
    if (!bnet_JsonNode_ReadStringView((void*)a1, "owned_if_entitlement", (unsigned long long*)&c0.tag))
        UnescapeJsonText_f07a0((Src*)&c0.tag, (long long*)(a2 + 0x800), 0, 0);

    ReadJsonBool((void**)&c3, "bundle_only", (char*)(a2 + 0x1590), 1, 0);
    ReadJsonBool((void**)&c3, "server_restricted", (char*)(a2 + 0x1591), 0, 0);

    bnet_Json_ReadArray_4d6c0(
        (char**)&c1,
        "categories",
        (void (*)(uint64_t, uint64_t, char*, char*))&ConvertCategory_4b270,
        (uint64_t*)(a2 + 0xB28),
        true,
        false);
    if (*(uint64_t*)a3 != 0)
        return;

    bnet_Json_ReadArray_4d9a0(
        (char**)&c1,
        "fulfillments",
        (void (*)(unsigned long long, __int64, char*, char*))&bnet_Catalog_ConvertItem,
        (__int64*)(a2 + 0xC90),
        true,
        false);
    if (*(uint64_t*)a3 != 0)
        return;

    bnet_Json_ReadArray_493f0(
        (char**)&c1,
        "associated_media",
        (void (*)(uint64_t, Elem910*, char*, char*))&ConvertAssociatedMedia,
        (OutVector*)(a2 + 0xF48),
        true,
        false);
    if (*(uint64_t*)a3 != 0)
        return;

    if (!FindJsonMemberDefault((char*)a1, "localized_data", (char*)&tmp))
        sub_1414552a0((const char*)tmp, (void*)(a2 + 0xF60), a3, a4, a5);

    if (*(uint64_t*)a3 == 0 && !FindJsonMemberDefault((char*)a1, "velocity_limit", (char*)&tmp) && *(int*)tmp != 6) {
        bnet_Catalog_ConvertVelocityLimitData((const char*)tmp, a2 + 0x1568, (uint64_t*)a3, (char*)a4);
    }
}
