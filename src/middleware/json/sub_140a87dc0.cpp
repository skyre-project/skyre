// name: Json::OurReader::match  // src: GUESS (confidence: high) (check that the trailing a3 bytes at a2 match the buffer tail at a1+0x80; on success advance a1+0x80 by a3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a87dc0: check that the trailing a3 bytes at a2 match the buffer tail at a1+0x80; on success advance a1+0x80 by a3.

namespace {
// Struct_140a87dc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a87dc0_a1 {
    unsigned char _pad_0[0x78];
    long long textEnd;                    // 78  src: GUESS (medium)
    long long cursor;                    // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a87dc0_a1) == 0x88, "Struct_140a87dc0_a1 layout");
}
extern "C" char sub_140a87dc0(Struct_140a87dc0_a1* self /* src: GUESS (medium) */, char* pattern /* src: GUESS (medium) */, int patternLength /* src: GUESS (medium) */) {
    long long unk80 = self->cursor;
    if (self->textEnd - unk80 < (long long)patternLength)
        return 0;
    if (patternLength != 0) {
        char* patternCursor = pattern + (long long)patternLength;
        do {
            unsigned char ch = *(unsigned char*)(patternCursor - 1);
            char* comparedChar = patternCursor;
            patternCursor--;
            if (*(unsigned char*)(comparedChar + (unk80 - (long long)pattern) - 1) != ch)
                return 0;
        } while (patternCursor != pattern);
    }
    self->cursor = unk80 + (long long)patternLength;
    return 1;
}
