// name: ConvertReleaseNote  // src: EXE (the name it gives itself in its messages)
// Reads the notes to a release. A language that is missing is no error: the field stays as it is.
#include "bnet_mods.h"
#include "bnet_b_json_readers.h"

using bnet::Mods::ReleaseNote;

extern "C" void UnescapeJsonText_efa30(const bnet::JsonText* text, bnet::FixedString<16>* out);  // 1413efa30: resolves the escapes and appends
extern "C" int bnet_ParseLanguage(const char* name);  // 141301ba0: the number of the language with that name

extern "C" void sub_1414011b0(const void* json, ReleaseNote* note, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertReleaseNote", json, error, request};
    *error = 0;
    if (!bnet_Json_ReadString_Required(&context, "note_id", &note->noteId, false, false) ||
        !ReadJsonString_edc60(&context, "note", &note->note, false, false) ||
        !ReadJsonString_ee360(&context, "version_name", &note->versionName, false, false) ||
        !ReadJsonBool(&context, "published", &note->isPublished, false, false))
        return;

    bnet::LocalFixedString<16> language;
    bnet::JsonText text;
    if (bnet_JsonNode_ReadStringView(json, "language", &text) == bnet::kJsonFound) {
        UnescapeJsonText_efa30(&text, &language);
        note->language = bnet_ParseLanguage(language.Get());
    }
    if (ReadJsonTime(&context, "ctime", &note->creationTime, false, false))
        ReadJsonTime(&context, "utime", &note->updateTime, false, false);
}
