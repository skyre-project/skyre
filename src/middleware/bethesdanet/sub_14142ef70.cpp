// name: bnet::Account::ConvertExternalAccountInfo  // src: GUESS (confidence: high) (ConvertExternalAccountInfo: parse external_* fields from a1 into a2 (platform, username, account id, secondary id))
// ConvertExternalAccountInfo: parse external_* fields from a1 into a2 (platform, username, account id, secondary id).

namespace {
// Struct_14142ef70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142ef70_a2 {
    unsigned char _pad_0[0x8];
    unsigned char externalUsername[0x60];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char externalAccountId[0x58];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char externalSecondaryId[0x8];           // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14142ef70_a2) == 0xC8, "Struct_14142ef70_a2 layout");
}
extern "C" __int64 AuthSchemeStringToEnum(__int64 result, const char* name);  // 141309750
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" void ReadJsonEnum_2c790(void* a, const char* b, void* c, void* d, bool e);  // 14142c790
extern "C" void UnescapeJsonText_f07a0(void* a1, void* textOut, void* a3, void* a4);  // 1413f07a0
extern "C" void UnescapeJsonText_2d3c0(void* a1, void* a2, void* a3, void* a4);  // 14142d3c0
extern "C" void UnescapeJsonText_bf730(void* a1, void* a2, void* a3, void* a4);  // 1413bf730

namespace {
struct Ctx {
    const char* name;
    void* a1;
    unsigned long long* a3;
    void* a4;
};
}  // namespace

extern "C" void sub_14142ef70(void* object /* src: GUESS (low) */, Struct_14142ef70_a2* account /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* request /* src: GUESS (low) */) {
    Ctx ctx;
    ctx.name = "ConvertExternalAccountInfo";
    ctx.a1 = object;
    ctx.a3 = out;
    ctx.a4 = request;
    *out = 0;
    ReadJsonEnum_2c790(&ctx, "external_platform", (void*)AuthSchemeStringToEnum, account, true);
    ctx.name = nullptr;
    ctx.a1 = nullptr;
    if (!bnet_JsonNode_ReadStringView(object, "external_username", (unsigned long long*)&ctx))
        ((void (*)(void*, void*))UnescapeJsonText_f07a0)(&ctx, &account->externalUsername);
    ctx.name = nullptr;
    ctx.a1 = nullptr;
    if (!bnet_JsonNode_ReadStringView(object, "external_account_id", (unsigned long long*)&ctx))
        ((void (*)(void*, void*))UnescapeJsonText_2d3c0)(&ctx, &account->externalAccountId);
    ctx.name = nullptr;
    ctx.a1 = nullptr;
    if (!bnet_JsonNode_ReadStringView(object, "external_secondary_id", (unsigned long long*)&ctx))
        ((void (*)(void*, void*))UnescapeJsonText_bf730)(&ctx, &account->externalSecondaryId);
}
