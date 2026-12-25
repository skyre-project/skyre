// name: ConvertAssociatedMedia  // src: EXE (the name it gives itself in its messages)
// Reads a medium that belongs to an item of the catalogue: its id (not negative), its tag and its address.
#include "bnet_b_json_readers.h"

struct AssociatedMedia {
    long long id;                       // 00
    bnet::FixedString<200> tag;         // 08
    bnet::FixedString<0x800> url;       // F0
};
static_assert(offsetof(AssociatedMedia, url) == 0xF0, "AssociatedMedia layout");

extern "C" void sub_14144b0f0(const void* json, AssociatedMedia* media, long long* error, const void* request) {
    JsonReadContext context = BeginJson("ConvertAssociatedMedia", json, error, request);
    long long id = 0;
    if (!bnet_Json_ReadNumberMember(&context, "media_id", &id, false, false))
        return;
    if (id < 0) {
        bnet::FailValue(&context, "ConvertAssociatedMedia: \"media_id\" had invalid value %lld", id);
        return;
    }
    media->id = id;
    if (ReadJsonString_38d60(&context, "tag", &media->tag, false, false))
        JsonReadMember(&context, "url", &media->url, false, false);
}
