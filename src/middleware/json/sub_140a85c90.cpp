// name: Json::Reader::getLocationLineAndColumn  // src: FO4_PDB (order: between 140a85bb0 and 140a85cf0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 77, here 96)
// Finds the line and the column of a place in the text; both begin at 1. \r\n is one line end.
#include "jsoncpp_reader.h"

extern "C" void sub_140a85c90(const Json::Reader* self, const char* location, int* line, int* column) {
    const char* current = self->begin;
    const char* lineStart = current;
    *line = 0;
    while (current < location && current != self->end) {
        const char c = *current++;
        if (!Json::IsLineEnd(c))
            continue;
        if (c == '\r' && *current == '\n')
            ++current;
        lineStart = current;
        ++*line;
    }
    *column = (int)(location - lineStart) + 1;
    ++*line;
}
