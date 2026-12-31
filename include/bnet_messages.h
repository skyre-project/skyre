// bnet_messages.h -- the files that belong to a message of the game's news, as the server of the client library describes them
// (bnet::Messages). Names: the members of the JSON text that the converters read into the fields (src: EXE), unless noted.
#pragma once
#include "bnet_b_json_readers.h"

namespace bnet {
namespace Messages {

// What videos and images have in common.
struct MessagePart {
    FixedString<2048> url;           // 000  "file.url"
    FixedString<32> contentType;     // 820  "file.contentType"
    FixedString<128> fileName;       // 860  "file.fileName"
    FixedString<64> title;           // 900
    unsigned long long size;         // 960  "file.details.size"
    __forceinline MessagePart() {}
    __forceinline ~MessagePart() {}
};
static_assert(offsetof(MessagePart, contentType) == 0x820 && offsetof(MessagePart, fileName) == 0x860, "MessagePart layout");
static_assert(offsetof(MessagePart, title) == 0x900 && offsetof(MessagePart, size) == 0x960 && sizeof(MessagePart) == 0x968, "MessagePart layout");

struct EntryVideo : MessagePart {};
static_assert(sizeof(EntryVideo) == 0x968, "EntryVideo layout");

struct EntryImage : MessagePart {
    int width;   // 968  "file.details.image.width"
    int height;  // 96C  "file.details.image.height"
};
static_assert(sizeof(EntryImage) == 0x970, "EntryImage layout");

typedef bool Converter(const void* json, void* out, long long* error, const void* request);

}  // namespace Messages
}  // namespace bnet

extern "C" bool ReadJsonObject_0d500(const JsonReadContext* context, const char* name, bnet::Messages::Converter* convert, void* out);  // 14140d500: a member with a converter of its own
extern "C" bool ReadJsonObject_0d600(const JsonReadContext* context, const char* name, bnet::Messages::Converter* convert, void* out);  // 14140d600: the same
