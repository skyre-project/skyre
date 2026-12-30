// name: bnet::Mods::ConvertAuthorStatsBucket  // src: GUESS (confidence: high) (ConvertAuthorStatsBucket: zero *out, then validate "bucket" and 12 stat fields at a2+0x8..0x60; returns first failing result)
// ConvertAuthorStatsBucket: zero *out, then validate "bucket" and 12 stat fields at a2+0x8..0x60; returns first failing result.

namespace {
// Struct_1413fc940_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fc940_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413fc940_a2) == 0x68, "Struct_1413fc940_a2 layout");
}
extern "C" bool ReadJsonDate(void* ctx, const char* name, void* obj, int zero);  // 141448540
extern "C" bool bnet_Json_ReadNumberMember(void* ctx, const char* name, void* field, int zero, bool dflt);  // 141448370

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1413fc940(void* json /* src: GUESS (low) */, Struct_1413fc940_a2* object /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* request /* src: GUESS (low) */) {
    void* numberContext[4];
    void* bucketContext[4];
    *out = 0;
    numberContext[2] = out;
    bucketContext[2] = out;
    numberContext[1] = json;
    numberContext[3] = request;
    bucketContext[1] = json;
    bucketContext[3] = request;
    numberContext[0] = "ConvertAuthorStatsBucket";
    bucketContext[0] = "ConvertAuthorStatsBucket";
    bool r = ReadJsonDate(bucketContext, "bucket", object, 0);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "views", &object->unk08, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "enableds", &object->unk10, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "bookmarks", &object->unk18, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "unbookmarks", &object->unk20, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "subscribes", &object->unk28, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "unsubscribes", &object->unk30, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "likes", &object->unk38, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "unlikes", &object->unk40, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "download_starts", &object->unk48, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "download_ends", &object->unk50, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "reports", &object->unk58, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "subscribe_and_likes", &object->unk60, 0, false);
    return r;
}
