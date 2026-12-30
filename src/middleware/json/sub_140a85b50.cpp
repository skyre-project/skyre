// name: Json::OurReader::getLocationLineAndColumn  // src: FO4_PDB (order: between 140a85a70 and 140a85bb0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 77, here 96)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a85b50: scan lines from this->+0x70 up to end a2 (CR/LF/CRLF), count lines in *a3, store remaining length in *a4, return cursor

namespace {
// Struct_140a85b50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a85b50_a1 {
    unsigned char _pad_0[0x70];
    void* begin;                        // 70  src: GUESS (medium)
    void* end;                        // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a85b50_a1) == 0x80, "Struct_140a85b50_a1 layout");
}
extern "C" char* sub_140a85b50(Struct_140a85b50_a1* self /* src: GUESS (medium) */, unsigned long long location /* src: GUESS (medium) */, int* line /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    char* result = (char*)self->begin;
    *line = 0;
    int curResult = (int)(unsigned int)(unsigned long long)result;
    if ((unsigned long long)result < location) {
        for (;;) {
            char* savedResult = result;
            if (result == (char*)self->end)
                break;
            char ch = *result++;
            if (ch == 0xD) {
                if (*result != 0xA)
                    result = savedResult;
                ++result;
                ++*line;
                curResult = (int)(unsigned int)(unsigned long long)result;
            } else if (ch == 0xA) {
                ++*line;
                curResult = (int)(unsigned int)(unsigned long long)result;
            }
            if ((unsigned long long)result >= location)
                break;
        }
    }
    *out = (unsigned int)location - (unsigned int)curResult + 1;
    ++*line;
    return result;
}
