// havok_parser_buffer.h -- the characters of a stream that were read but not yet understood (hkParserBuffer).
// Names src: HAVOK_SDK (hkParserBuffer), LE_MAP (read) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "types/hkParserBuffer.h"

extern "C" void hkParserBuffer_read(hkParserBuffer* self, int numCharacters);  // 140cc0a80: read: gets more from the stream
extern "C" bool* hkParserBuffer_match_c09e0(hkParserBuffer* self, bool* result, const char* text, int length);  // 140cc09e0: match

namespace havok {

constexpr int kReadAhead = 0x100;

__forceinline int NumUnread(const hkParserBuffer& buffer) { return (int)(buffer.buffer.items + buffer.buffer.size - buffer.pos); }
__forceinline bool IsAtEnd(const hkParserBuffer& buffer) {
    return (unsigned long long)buffer.pos >= (unsigned long long)(buffer.buffer.items + buffer.buffer.size);
}
// Takes the next character; 0 at the end of the stream.
__forceinline char NextCharacter(hkParserBuffer& buffer) {
    if (IsAtEnd(buffer)) {
        hkParserBuffer_read(&buffer, kReadAhead);
        if (IsAtEnd(buffer)) return '\0';
    }
    return *buffer.pos++;
}

}  // namespace havok
