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

extern "C" bool sub_1413fc940(void* json /* src: GUESS (low) */, Struct_1413fc940_a2* object /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* request /* src: GUESS (low) */) {
    void* v6[4];
    void* v7[4];
    *out = 0;
    v6[2] = out;
    v7[2] = out;
    v6[1] = json;
    v6[3] = request;
    v7[1] = json;
    v7[3] = request;
    v6[0] = "ConvertAuthorStatsBucket";
    v7[0] = "ConvertAuthorStatsBucket";
    bool r = ReadJsonDate(v7, "bucket", object, 0);
    if (r) r = bnet_Json_ReadNumberMember(v6, "views", &object->unk08, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(v6, "enableds", &object->unk10, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(v6, "bookmarks", &object->unk18, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(v6, "unbookmarks", &object->unk20, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(v6, "subscribes", &object->unk28, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(v6, "unsubscribes", &object->unk30, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(v6, "likes", &object->unk38, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(v6, "unlikes", &object->unk40, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(v6, "download_starts", &object->unk48, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(v6, "download_ends", &object->unk50, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(v6, "reports", &object->unk58, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(v6, "subscribe_and_likes", &object->unk60, 0, false);
    return r;
}
