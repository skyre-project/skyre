// name: ConvertMultiMessage  // src: EXE (the name it gives itself in its messages)
// Reads one page of the messages for a game: which game and language, where the page lies in the list, and its entries.
#include "bnet_b_json_readers.h"

struct MultiMessage {
    bnet::FixedString<64> gameName;      // 000
    bnet::FixedString<48> gameUuid;      // 060
    int language;                        // 0B0
    bnet::FixedString<10> languageName;  // 0B8
    unsigned long long total;            // 0E8
    unsigned long long page;             // 0F0
    unsigned long long size;             // 0F8
    unsigned long long from;             // 100
    unsigned long long to;               // 108
    char entries[0x18];                  // 110
};
static_assert(offsetof(MultiMessage, entries) == 0x110, "MultiMessage layout");

extern "C" int bnet_ParseLanguage(const char* name);  // 141301ba0: the number of the language with that name
extern "C" bool bnet_Json_ReadArray_Messages(const JsonReadContext* context, const char* name, JsonConvertFunction convert, void* array, bool optional,
                                             bool nullable);  // reads an array of entries
extern "C" void bnet_Messages_ConvertEntries(const void* json, void* entry, long long* error, const void* request);  // 141410d60: converts one entry

extern "C" bool sub_141411800(const void* json, MultiMessage* message, long long* error, const void* request) {
    const JsonReadContext texts = {"ConvertMultiMessage", json, error, request};
    const JsonReadContext ids = {"ConvertMultiMessage", json, error, request};
    const JsonReadContext lists = {"ConvertMultiMessage", json, error, request};
    if (!ReadJsonString_ee900(&texts, "game_name", &message->gameName, false, false) ||
        !ReadJsonString_0dac0(&texts, "game_uuid", &message->gameUuid, false, false) ||
        !ReadJsonString_0d700(&texts, "language", &message->languageName, false, false))
        return false;
    message->language = bnet_ParseLanguage(message->languageName.Get());

    if (!ReadJsonUInt64(&ids, "total", &message->total, false, false) ||
        !ReadJsonUInt64(&ids, "page", &message->page, false, false) ||
        !ReadJsonUInt64(&ids, "size", &message->size, false, false) ||
        !ReadJsonUInt64(&ids, "from", &message->from, false, false) ||
        !ReadJsonUInt64(&ids, "to", &message->to, false, false) ||
        !bnet_Json_ReadArray_Messages(&lists, "entries", bnet_Messages_ConvertEntries, message->entries, false, false))
        return false;
    *error = 0;
    return true;
}
