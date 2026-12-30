// name: bnet::Mods::ConvertAuthorStatsBucket  // src: GUESS (confidence: high) (ConvertAuthorStatsBucket: zero *out, then validate "bucket" and 12 stat fields at a2+0x8..0x60; returns first failing result)
// ConvertAuthorStatsBucket: zero *out, then validate "bucket" and 12 stat fields at a2+0x8..0x60; returns first failing result.

namespace {
// Struct_1413fc940_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fc940_a2 {
    unsigned char _pad_0[0x8];
    unsigned char views[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char enableds[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bookmarks[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unbookmarks[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char subscribes[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unsubscribes[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char likes[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unlikes[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char downloadStarts[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char downloadEnds[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char reports[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char subscribeAndLikes[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "views", &object->views, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "enableds", &object->enableds, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "bookmarks", &object->bookmarks, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "unbookmarks", &object->unbookmarks, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "subscribes", &object->subscribes, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "unsubscribes", &object->unsubscribes, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "likes", &object->likes, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "unlikes", &object->unlikes, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "download_starts", &object->downloadStarts, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "download_ends", &object->downloadEnds, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "reports", &object->reports, 0, false);
    if (r) r = bnet_Json_ReadNumberMember(numberContext, "subscribe_and_likes", &object->subscribeAndLikes, 0, false);
    return r;
}
