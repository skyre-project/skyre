// name: Json::Reader::readComment  // src: GUESS (confidence: high) (reads a comment of both kinds and adds it to the last value or keeps it for the next; asserts in line 0x235 of jsoncpp.cpp)
// Reads the rest of a comment, whose first '/' is already read. The comment belongs to the last value if it begins on the same line,
// otherwise it is kept for the next value. Returns false if it is no comment, or one without an end.
#include "jsoncpp_reader.h"

extern "C" msvc::String* Json_Reader_normalizeEOL(msvc::String* result, const char* begin, const char* end);  // 140a88680: normalizeEOL
extern "C" void Json_Value_setComment(Json::Value* self, const char* text, size_t length, int placement);  // 140a8eab0: Value::setComment
extern "C" msvc::String* std_string_append_14530(msvc::String* self, const char* text, size_t length);  // 140114530: std::string::append

namespace {
constexpr int kCommentAfterOnSameLine = 1;

__forceinline char NextChar(Json::Reader* reader) {
    return reader->current == reader->end ? 0 : *reader->current++;
}

// Reads up to the end of a /* */ comment.
__forceinline bool ReadBlockComment(Json::Reader* reader) {
    while (reader->current != reader->end) {
        const char c = *reader->current++;
        if (c == '*' && *reader->current == '/')
            break;
    }
    return NextChar(reader) == '/';
}

// Reads up to the end of the line. \r\n is one line end.
__forceinline void ReadLineComment(Json::Reader* reader) {
    while (reader->current != reader->end) {
        const char c = *reader->current++;
        if (c == '\n')
            break;
        if (c == '\r') {
            if (reader->current != reader->end && *reader->current == '\n')
                ++reader->current;
            break;
        }
    }
}
}

extern "C" bool sub_140a8a2e0(Json::Reader* self) {
    const char* commentBegin = self->current - 1;
    const char kind = NextChar(self);
    if (kind == '*') {
        if (!ReadBlockComment(self))
            return false;
    } else if (kind == '/') {
        ReadLineComment(self);
    } else {
        return false;
    }
    if (!self->collectComments)
        return true;

    const bool isOnSameLine = self->lastValueEnd && !Json::ContainsNewLine(self->lastValueEnd, commentBegin) &&
                              (kind != '*' || !Json::ContainsNewLine(commentBegin, self->current));
    msvc::String text;
    Json_Reader_normalizeEOL(&text, commentBegin, self->current);
    if (isOnSameLine) {
        if (!self->lastValue)
            Json::Fail(L"lastValue_ != 0", 0x235);
        Json_Value_setComment(self->lastValue, text.Data(), text.size, kCommentAfterOnSameLine);
    } else {
        std_string_append_14530(&self->commentsBefore, text.Data(), text.size);
    }
    text.Tidy();
    return true;
}
