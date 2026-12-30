// name: Json::Reader::getLocationLineAndColumn  // src: FO4_PDB (order: between 140a85a70 and 140a85cf0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 222, here 224)
// sub_140a85bb0: scan text buffer to offset a3 counting lines (CR/LF), format "Line %d, Column %d" and assign to out string.

namespace {
// Struct_140a85bb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of Reader at the same offsets
struct Struct_140a85bb0_a1 {
    unsigned char _pad_0[0x70];
    void* begin;                        // 70
    void* end;                        // 78
};
static_assert(sizeof(Struct_140a85bb0_a1) == 0x80, "Struct_140a85bb0_a1 layout");
}

namespace {
// Struct_140a85bb0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a85bb0_a2 {
    char firstChar;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0xF];
    long long length;                    // 10  src: GUESS (medium)
    long long capacity;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a85bb0_a2) == 0x20, "Struct_140a85bb0_a2 layout");
}
#pragma strict_gs_check(on)
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" int crt_sprintf_s_95650(char* Buffer, unsigned long long BufferCount, char* Format, ...);  // 140a95650

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140a85bb0(Struct_140a85bb0_a1* self /* src: GUESS (medium) */, Struct_140a85bb0_a2* result /* src: GUESS (medium) */, unsigned long long location /* src: GUESS (low) */) {
    char* cursor = (char*)self->begin;
    char* lineStart = cursor;
    int line = 0;
    if ((unsigned long long)cursor < location) {
        char* end = (char*)self->end;
        for (;;) {
            char* charStart = cursor;
            if (cursor == end)
                break;
            char c = *cursor++;
            if (c == 0xD) {
                char* p = cursor;
                if (*cursor != 0xA)
                    p = charStart;
                cursor = p + 1;
                ++line;
            } else if (c == 0xA) {
                lineStart = cursor;
                ++line;
            }
            if ((unsigned long long)cursor >= location)
                break;
        }
    }
    char Buffer[56];
    unsigned int col = (unsigned int)location - (unsigned int)(unsigned long long)lineStart + 1;
    crt_sprintf_s_95650(Buffer, 0x33, "Line %d, Column %d", line + 1, (int)col);
    result->length = 0;
    result->capacity = 0xF;
    result->firstChar = 0;
    unsigned long long n = 0xFFFFFFFFFFFFFFFFull;
    do
        ++n;
    while (Buffer[n]);
    std_string_assign_0d1b0((long long*)result, Buffer, n);
    return (long long*)result;
}
