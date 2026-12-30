// name: Json::OurReader::getLocationLineAndColumn  // src: GUESS (confidence: high) (scan text from this+0x70 to target offset a3 counting newlines, format "Line %d, Column %d" into out string a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a85a70: scan text from this+0x70 to target offset a3 counting newlines, format "Line %d, Column %d" into out string a2.
#include "types/Struct_140a848d0.h"
#include <stddef.h>

namespace {
// Struct_140a85a70_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a85a70_a2 {
    char firstChar;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0xF];
    long long length;                    // 10  src: GUESS (medium)
    long long capacity;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a85a70_a2) == 0x20, "Struct_140a85a70_a2 layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" int crt_sprintf_s_95650(char* Buffer, unsigned long long BufferCount, char* Format, ...);  // 140a95650

extern "C" long long* sub_140a85a70(Struct_140a848d0* self /* src: GUESS (medium) */, Struct_140a85a70_a2* out /* src: GUESS (medium) */, unsigned long long location /* src: GUESS (medium) */) {
    char Buffer[56];
    char* unk70 = (char*)self->unk70;
    char* ls = unk70;
    int index = 0;
    if ((unsigned long long)unk70 < location) {
        char* unk78 = (char*)self->textEnd;
        for (;;) {
            char* savedUnk70 = unk70;
            if (unk70 == unk78)
                break;
            char ch = *unk70++;
            if (ch == 0xD) {
                char* curUnk70 = unk70;
                if (*unk70 != 0xA)
                    curUnk70 = savedUnk70;
                unk70 = curUnk70 + 1;
                ls = unk70;
                ++index;
            } else if (ch == 0xA) {
                ls = unk70;
                ++index;
            }
            if ((unsigned long long)unk70 >= location)
                break;
        }
    }
    unsigned col = (unsigned)location - (unsigned)(unsigned long long)ls + 1u;
    crt_sprintf_s_95650(Buffer, 0x33u, "Line %d, Column %d", index + 1, (int)col);
    out->length = 0;
    out->capacity = 0xF;
    out->firstChar = 0;
    unsigned long long n = -1;
    do
        ++n;
    while (Buffer[n]);
    std_string_assign_0d1b0((long long*)out, Buffer, n);
    return (long long*)out;
}
