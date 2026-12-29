// name: Json::Reader::match  // src: GUESS (confidence: high) (check that the trailing a3 bytes at a2 match the buffer tail at a1+0x80; on success advance a1+0x80 by a3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a87e30: cloned from sub_140a87dc0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a87e30: check that the trailing a3 bytes at a2 match the buffer tail at a1+0x80; on success advance a1+0x80 by a3.

namespace {
// Struct_140a87e30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of Reader at the same offsets
struct Struct_140a87e30_a1 {
    unsigned char _pad_0[0x78];
    long long end;                    // 78
    long long current;                    // 80
};
static_assert(sizeof(Struct_140a87e30_a1) == 0x88, "Struct_140a87e30_a1 layout");
}
extern "C" char sub_140a87e30(Struct_140a87e30_a1* self /* src: GUESS (medium) */, char* pattern /* src: GUESS (medium) */, int patternLength /* src: GUESS (medium) */) {
    long long unk80 = self->current;
    if (self->end - unk80 < (long long)patternLength)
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
    self->current = unk80 + (long long)patternLength;
    return 1;
}
