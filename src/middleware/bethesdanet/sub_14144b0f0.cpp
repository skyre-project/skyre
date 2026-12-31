// name: ConvertAssociatedMedia  // src: EXE (the name it gives itself in its messages)
// Reads a medium that belongs to an item of the catalogue: its id (not negative), its tag and its address.
#include "bnet_catalog.h"
#include "bnet_b_json_readers.h"

using bnet::Catalog::AssociatedMedia;

extern "C" void sub_14144b0f0(const void* json, AssociatedMedia* media, long long* error, const void* request) {
    const JsonReadContext numbers = {"ConvertAssociatedMedia", json, error, request};
    const JsonReadContext texts = {"ConvertAssociatedMedia", json, error, request};
    *error = 0;
    long long id = 0;
    if (!bnet_Json_ReadNumberMember(&numbers, "media_id", &id, false, false))
        return;
    if (id < 0) {
        bnet::FailValue(error, request, "ConvertAssociatedMedia: \"media_id\" had invalid value %lld", id);
    } else {
        media->mediaId = id;
        if (ReadJsonString_38d60(&texts, "tag", &media->tag, false, false))
            JsonReadMember(&texts, "url", &media->url, false, false);
    }
}
