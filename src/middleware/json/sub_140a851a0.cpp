// name: Json::Reader::getFormattedErrorMessages  // src: GUESS (confidence: high) (jsoncpp's function with these texts: "* ", "See ", " for detail.")
// All errors of the last text that was read, for people: where, what, and where to look for more.
#include "jsoncpp_reader.h"
#include "msvc_string_append.h"
#include "global_names.h"

extern "C" msvc::String* Json_Reader_getLocationLineAndColumn_85bb0(const Json::Reader* self, msvc::String* result, const char* location);  // 140a85bb0: getLocationLineAndColumn
extern "C" msvc::String* std_string_append_14530(msvc::String* self, const char* text, size_t count);  // 140114530: std::string::append
extern "C" void std_string_Reallocate(msvc::String* self, size_t capacity);  // 14013d230: std::string::reserve
extern "C" const char DAT_141970c60[];  // "* "
extern "C" const char DAT_1419b5e50[];  // "See "

namespace {
template <size_t N>
__forceinline msvc::String* AppendLiteral(msvc::String* self, const char (&text)[N]) { return msvc::Append(self, text, N - 1); }

// A place in the text between two others.
template <size_t N>
__forceinline void AddLocation(const Json::Reader* self, msvc::String* messages, const char* location, const char* before, size_t beforeSize, const char (&after)[N]) {
    msvc::String place, sentence, line;
    msvc::MoveString(&sentence, msvc::Prepend(Json_Reader_getLocationLineAndColumn_85bb0(self, &place, location), before, beforeSize));
    msvc::MoveString(&line, AppendLiteral(&sentence, after));
    std_string_append_14530(messages, line.Data(), line.size);
    line.Tidy();
    sentence.Tidy();
    place.Tidy();
}
}

extern "C" msvc::String* sub_140a851a0(const Json::Reader* self, msvc::String* result) {
    result->size = 0;
    result->capacity = 15;
    result->inlineChars[0] = 0;
    const Json::ErrorDeque& errors = self->errors;
    for (size_t i = errors.offset; i != errors.offset + errors.size; ++i) {
        const Json::ErrorInfo* const error = errors.map[i & (errors.mapSize - 1)];
        AddLocation(self, result, error->token.start, DAT_141970c60, 2, "\n");
        {
            msvc::String text, line;
            text.size = 0;
            text.capacity = 15;
            text.inlineChars[0] = 0;
            std_string_Reallocate(&text, error->message.size + 2);
            AppendLiteral(&text, "  ");
            msvc::Append(&text, error->message.Data(), error->message.size);
            msvc::MoveString(&line, AppendLiteral(&text, "\n"));
            std_string_append_14530(result, line.Data(), line.size);
            line.Tidy();
            text.Tidy();
        }
        if (error->extra)
            AddLocation(self, result, error->extra, str_See, 4, " for detail.\n");
    }
    return result;
}
