// name: ParseConvertItem  // src: GUESS (confidence: medium) (parses a "ConvertItem" JSON object field by field status, entitlementID, name, franchiseID, platform)
// sub_14143ac60: BNet ConvertItem JSON field parser
#include <stdint.h>

namespace {
// Struct_14143ac60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143ac60_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x110];         // 20  src: SHAPE (embedded object: address only)
    unsigned char unk130[0x58];         // 130  src: SHAPE (embedded object: address only)
    unsigned char unk188[0xE8];         // 188  src: SHAPE (embedded object: address only)
    unsigned char unk270[0x70];         // 270  src: SHAPE (embedded object: address only)
    unsigned char unk2E0[0x8];          // 2E0  src: SHAPE (embedded object: address only)
    unsigned char unk2E8[0x8];          // 2E8  src: SHAPE (embedded object: address only)
    unsigned char unk2F0[0x8];          // 2F0  src: SHAPE (embedded object: address only)
    unsigned char unk2F8[0x8];          // 2F8  src: SHAPE (embedded object: address only)
    unsigned char unk300[0x8];          // 300  src: SHAPE (embedded object: address only)
    unsigned char unk308[0x8];          // 308  src: SHAPE (embedded object: address only)
    unsigned char unk310[0x48];         // 310  src: SHAPE (embedded object: address only)
    unsigned char unk358[0x1];          // 358  src: SHAPE (embedded object: address only)
    unsigned char unk359[0x1];          // 359  src: SHAPE (embedded object: address only)
    unsigned char unk35A[0x6];          // 35A  src: SHAPE (embedded object: address only)
    unsigned char unk360[0x8];          // 360  src: SHAPE (embedded object: address only)
    unsigned char unk368[0x48];         // 368  src: SHAPE (embedded object: address only)
    unsigned char unk3B0[0x110];        // 3B0  src: SHAPE (embedded object: address only)
    unsigned char unk4C0[0x8];          // 4C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14143ac60_a2) == 0x4C8, "Struct_14143ac60_a2 layout");
}

extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" bool bnet_Json_ReadString_Required(char** p1, void* p2, void* p3, bool p4, bool p5);  // 1413ee540
extern "C" void UnescapeJsonText_06b80(const char* const* a1, void* a2, __int64 aw3, __int64 aw4);  // 141406b80
extern "C" char ReadJsonString_0d8e0(void** a1, char* a2, void* a3, char a4, char a5);  // 14140d8e0
extern "C" bool bnet_Json_ReadArray_38050(const char** a1, const char* a2, void (*a3)(uint64_t, void*, const char*, const char*), long long* a4, bool a5, bool a6);  // 141438050
extern "C" bool ReadJsonEnum_38460(const char** a1, char* a2, long long (*a3)(char*, char*), int* a4, bool a5);  // 141438460
extern "C" char ReadJsonString_38650(const char** a1, const char* a2, char* a3, char a4, char a5);  // 141438650
extern "C" char ReadJsonString_389a0(char** a1, char* a2, void* a3, char a4, char a5);  // 1414389a0
extern "C" char ReadJsonString_38d60(char** a1, char* a2, void* a3, char a4, char a5);  // 141438d60
extern "C" char* ConvertItemState(char* a1, char* a2, const char* a3, const char* a4);  // 14143a0c0
extern "C" bool bnet_Entitlements_ConvertPlatformId(__int64 a1, __int64 a2, __int64* a3, __int64 a4);  // 14143b160
extern "C" void* bnet_Construct_bnet_ParseFilter(void* a1, const char* a2);  // 14143b1f0
extern "C" char ReadJsonBool(void** a1, const char* a2, char* a3, char a4, char a5);  // 141447b10
extern "C" char bnet_Json_ReadNumberMember(void** a1, const char* a2, long long* a3, char a4, char a5);  // 141448370
extern "C" char ReadJsonDate(void** a1, char* a2, unsigned long long* a3, bool a4);  // 141448540

namespace {
struct ParseCtx {
    const char* name;
    void* doc;
    void* err;
    void* ctx;
};

struct TimeWindowCtx {
    ParseCtx base;
    void* err;
    void* ctx;
};
}  // namespace

extern "C" bool sub_14143ac60(void* a1, Struct_14143ac60_a2* a2, uint64_t* a3, void* a4) {
    ParseCtx c1 = {"ConvertItem", a1, a3, a4};
    ParseCtx c2 = {"ConvertItem", a1, a3, a4};
    ParseCtx c3 = {"ConvertItem", a1, a3, a4};
    ParseCtx c4 = {"ConvertItem", a1, a3, a4};
    ParseCtx c5 = {"ConvertItem", a1, a3, a4};
    ParseCtx c6 = {"ConvertItem", a1, a3, a4};

    if (!ReadJsonEnum_38460(
            (const char**)&c6,
            "status",
            reinterpret_cast<long long (*)(char*, char*)>(&bnet_Construct_bnet_ParseFilter),
            reinterpret_cast<int*>((char*)&a2->unk2E0),
            false))
        return false;

    c6.name = "ConvertItem";
    c6.doc = a1;
    c6.err = a3;
    c6.ctx = a4;
    if (!bnet_Json_ReadNumberMember((void**)&c6, "entitlementID", reinterpret_cast<long long*>(a2), 0, 0))
        return false;

    c6.name = "ConvertItem";
    c6.doc = a1;
    c6.err = a3;
    c6.ctx = a4;
    if (!bnet_Json_ReadNumberMember((void**)&c6, "entitlementMappingID", reinterpret_cast<long long*>((char*)&a2->unk10), 0, 0))
        return false;

    TimeWindowCtx tw;
    tw.base = c2;
    tw.err = a3;
    tw.ctx = a4;
    ConvertItemState(reinterpret_cast<char*>(&tw), reinterpret_cast<char*>(&c6), "entitlementNotYetValid", "entitlementExpired");
    if (!reinterpret_cast<uint8_t*>(&c6)[4])
        return false;
    *(uint32_t*)&a2->unk08 = *reinterpret_cast<uint32_t*>(&c6);

    ConvertItemState(reinterpret_cast<char*>(&tw), reinterpret_cast<char*>(&c6), "mappingNotYetValid", "mappingExpired");
    if (!reinterpret_cast<uint8_t*>(&c6)[4])
        return false;
    *(uint32_t*)&a2->unk18 = *reinterpret_cast<uint32_t*>(&c6);

    if (!ReadJsonString_389a0(reinterpret_cast<char**>(&c1), "name", &a2->unk130, 0, 0))
        return false;

    if (!ReadJsonString_38d60(reinterpret_cast<char**>(&c1), "description", &a2->unk188, 0, 0))
        return false;

    c6.name = nullptr;
    c6.doc = nullptr;
    if (bnet_JsonNode_ReadStringView(a1, "businessID", reinterpret_cast<unsigned long long*>(&c6)) == 0)
        UnescapeJsonText_06b80(reinterpret_cast<const char* const*>(&c6), &a2->unk270, 0, 0);

    c6.name = "ConvertItem";
    c6.doc = a1;
    c6.err = a3;
    c6.ctx = a4;
    if (!bnet_Json_ReadNumberMember((void**)&c6, "franchiseID", reinterpret_cast<long long*>((char*)&a2->unk2E8), 0, 0))
        return false;

    c6.name = "ConvertItem";
    c6.doc = a1;
    c6.err = a3;
    c6.ctx = a4;
    if (!bnet_Json_ReadNumberMember((void**)&c6, "productID", reinterpret_cast<long long*>((char*)&a2->unk2F0), 0, 0))
        return false;

    c6.name = "ConvertItem";
    c6.doc = a1;
    c6.err = a3;
    c6.ctx = a4;
    if (!bnet_Json_ReadNumberMember((void**)&c6, "categoryID", reinterpret_cast<long long*>((char*)&a2->unk300), 0, 0))
        return false;

    c6.name = "ConvertItem";
    c6.doc = a1;
    c6.err = a3;
    c6.ctx = a4;
    if (!bnet_Json_ReadNumberMember((void**)&c6, "publisherID", reinterpret_cast<long long*>((char*)&a2->unk2F8), 0, 0))
        return false;

    ReadJsonString_38650(reinterpret_cast<const char**>(&c1), "inGameID", (char*)&a2->unk20, 1, 1);

    if (!bnet_Json_ReadString_Required(reinterpret_cast<char**>(&c1), "buid", &a2->unk368, false, false))
        return false;

    if (!ReadJsonString_0d8e0(reinterpret_cast<void**>(&c1), "creationDate", &a2->unk310, 0, 0))
        return false;

    if (!ReadJsonDate(reinterpret_cast<void**>(&c3), "creationDate", reinterpret_cast<unsigned long long*>((char*)&a2->unk308), false))
        return false;

    if (!ReadJsonBool(reinterpret_cast<void**>(&c2), "consumable", (char*)&a2->unk358, 0, 0))
        return false;

    if (!ReadJsonBool(reinterpret_cast<void**>(&c2), "stackable", (char*)&a2->unk359, 0, 0))
        return false;

    ReadJsonBool(reinterpret_cast<void**>(&c2), "consumed", (char*)&a2->unk35A, 1, 0);
    bnet_Json_ReadNumberMember(reinterpret_cast<void**>(&c4), "quantity", reinterpret_cast<long long*>((char*)&a2->unk360), 1, 0);
    ReadJsonString_38650(reinterpret_cast<const char**>(&c1), "annotation", (char*)&a2->unk3B0, 1, 1);

    bool res = bnet_Json_ReadArray_38050(
        reinterpret_cast<const char**>(&c5),
        "platformIDs",
        reinterpret_cast<void (*)(uint64_t, void*, const char*, const char*)>(&bnet_Entitlements_ConvertPlatformId),
        reinterpret_cast<long long*>((char*)&a2->unk4C0),
        true,
        false);
    *a3 = 0;
    return res;
}
