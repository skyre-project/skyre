// name: hkParserBuffer::lexemeCommit  // src: FO4_PDB (matching code)
// sub_140cc0b50: takes the characters read since the last lexeme as understood: counts the line breaks among them for the
// row and column of error messages, and starts the next lexeme at the read position.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkParserBuffer.h"

extern "C" int sub_140cc0b50(hkParserBuffer* self /* src: GUESS (high) */) {
    for (const char* c = self->buffer.items + self->lexemeStart; c < self->pos; ++c) {
        if (*c == '\r' || *c == '\n') {
            ++self->row;
            self->col = 0;
        }
    }
    self->lexemeStart = (int)(self->pos - self->buffer.items);
    return self->lexemeStart;
}
