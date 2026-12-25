// name: ConvertBinaryInfos  // src: GUESS (confidence: medium) (iterates a JSON array of slots, fills size/etag/ctime/download_url fields, and logs "ConvertBinaryIn)
// Reads the list of files that belong to a mod from a JSON answer. Each member of the JSON object is one slot: its name, and the
// file's size, tag, time and address.
#include <string.h>
#include "bnet_json.h"
#include "bnet_support.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1413fcc30_json: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413fcc30_json;

// Opaque_1413fcc30_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413fcc30_request;

namespace {

struct JsonNode {
    void* unk0;
    const char* name;                   // 08
    size_t nameLength;                  // 10
    char unk18[0x18];
    size_t numMembers;                  // 30
    const char* members;                // 38
};
constexpr size_t kMemberSize = 0x48;

struct BinarySlot {
    bnet::FixedString<0x40> name;          // 000
    bnet::FixedString<0x28> tag;           // 060
    bnet::FixedString<0x800> downloadUrl;  // 0A8
    unsigned long long time;               // 8C8
    unsigned long long size;               // 8D0
};
static_assert(sizeof(BinarySlot) == 0x8D8, "BinarySlot layout");

struct StringView {
    const char* text;
    size_t length;
};

constexpr int kNotFoundLevel = 1;  // log level
constexpr long long kMemberNotFound = 0x1000000010001;

}  // namespace

extern "C" __declspec(noreturn) void std_vector_Xlen_74220();  // vector too long
extern "C" const char DAT_141b58020[];  // ""
extern "C" int DAT_1420d5040;  // the channel's number
extern "C" void bnet_Log_BDK_Internal(int level, const char* format, ...);  // 1412d7c70: log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* format, ...);  // 1412d7cb0: report, the same channel
extern "C" char* FixedText512_Format(void* request, const char* format, ...);  // 1413a06d0: sets the request's message
extern "C" int FindJsonMemberDefault(const void* json, const char* name, const JsonNode** node);  // 1413e6bd0: finds a member; 0 is success
extern "C" int bnet_JsonNode_ReadStringView(const void* json, const char* name, StringView* value);  // 1413e71d0: reads a text; 0 is success
extern "C" bool ReadJsonString_ee720(const JsonReadContext* context, const char* name, bnet::FixedString<0x28>* value, bool isOptional, bool unk);  // 1413ee720
extern "C" bool ReadJsonTime(const JsonReadContext* context, const char* name, unsigned long long* value, bool isOptional, bool unk);  // 141447fc0
extern "C" bool ReadJsonUInt64(const JsonReadContext* context, const char* name, unsigned long long* value, bool isOptional, bool unk);  // 141448b90
extern "C" void bnet_UnescapeJsonText_7f030(const StringView* value, void* target);  // 14137f030: copies it into the fixed string
extern "C" void std_vector_0x8D8_Reallocate(bnet::Vector<BinarySlot>* vector, size_t capacity);  // 1414031c0: reserve
extern "C" void std_vector_Emplace_reallocate_f5030(bnet::Vector<BinarySlot>* vector, BinarySlot* place);  // 1413f5030: emplaces an empty item, with a new block
extern "C" void FixedString_Append_70cc0(void* string, const char* text, size_t length);  // 141270cc0: FixedString::Append

template <size_t kRoom>
static __forceinline void Clear(bnet::FixedString<kRoom>* string) {
    string->length = 0;
    string->text[0] = 0;
    string->last = string->first;
}

static __forceinline void Reserve(bnet::Vector<BinarySlot>* slots, size_t count) {
    constexpr size_t kMaxSlots = 0x7FFFFFFFFFFFFFFF / sizeof(BinarySlot);
    if (count > (size_t)(slots->endOfBlock - slots->first)) {
        if (count > kMaxSlots)
            std_vector_Xlen_74220();
        std_vector_0x8D8_Reallocate(slots, count);
    }
}

static __forceinline BinarySlot* AddSlot(bnet::Vector<BinarySlot>* slots) {
    BinarySlot* place = slots->last;
    if (slots->endOfBlock == place) {
        std_vector_Emplace_reallocate_f5030(slots, place);
    } else {
        memset(place, 0, sizeof(*place));
        ++slots->last;
    }
    return slots->last - 1;
}

static __forceinline void ConvertSlot(const JsonNode* node, BinarySlot* slot, long long* error, void* request) {
    if (!node->nameLength)
        return;
    const JsonReadContext context = {"ConvertBinarySlotInfo", node, error, request};
    const char* name = node->name;
    Clear(&slot->name);
    FixedString_Append_70cc0(&slot->name, name, node->nameLength);
    if (!ReadJsonUInt64(&context, "size", &slot->size, false, false) || !ReadJsonString_ee720(&context, "etag", &slot->tag, false, false) ||
        !ReadJsonTime(&context, "ctime", &slot->time, false, false))
        return;
    StringView url = {nullptr, 0};
    if (bnet_JsonNode_ReadStringView(node, "download_url", &url) == 0)
        bnet_UnescapeJsonText_7f030(&url, &slot->downloadUrl);
}

static __forceinline void ReportMissingMember(const char* name, long long* error, void* request) {
    FixedText512_Format(request, "%s: \"%s\" not found in JSON", "ConvertBinaryInfos", name);
    *error = kMemberNotFound;
    bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, kNotFoundLevel, "JSON response error in %s: \"%s\" not found", "ConvertBinaryInfos", name);
}

extern "C" void sub_1413fcc30(const char* name, const Opaque_1413fcc30_json* json, bnet::Vector<BinarySlot>* slots, s64* error, Opaque_1413fcc30_request* request) {
    const char* const kItself = str_Empty_19;
    const JsonNode* list;
    if (FindJsonMemberDefault(json, name, &list) != 0)
        return;
    Reserve(slots, list->numMembers);
    const char* end = list->members + kMemberSize * list->numMembers;
    for (const char* member = list->members; member != end; member += kMemberSize) {
        BinarySlot* slot = AddSlot(slots);
        const JsonNode* node;
        if (FindJsonMemberDefault(member, kItself, &node) != 0) {
            ReportMissingMember(kItself, error, request);
            return;
        }
        ConvertSlot(node, slot, error, request);
        if (*error)
            return;
    }
}
