// name: Json::StyledWriter::writeWithIndent  // src: GUESS (confidence: high) (writes the indentation, then appends the text to the document)
#include <stdint.h>
#include "types/Json__StyledWriter.h"


typedef uint64_t u64;

extern "C" void Json_StyledWriter_writeIndent(void* self);  // 140a93630
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530

// Calls sub_140a93630(self), then forwards self+0x20 with the string buffer (inline or heap) and its length to sub_140114530.
extern "C" u64* sub_140a95610(Json__StyledWriter* self, u64* s) {
    Json_StyledWriter_writeIndent(self);
    const char* p = (const char*)s;
    if (s[3] >= 0x10)
        p = (const char*)*s;
    return std_string_append_14530(&self->outputText, p, s[2]);
}
