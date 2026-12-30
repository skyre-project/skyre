// name: GMsgFormat::AddTextRecord  // src: GUESS (confidence: low) (adds a record of kind 0 with a piece of text to the format's list)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds an Elem24 from the (qword, byte) pair at a2, zeroes its tag, and forwards it to sub_140d73df0 on a1+0x40.
#include <string.h>

extern "C" void GMsgFormat_AddFormatterRecord(unsigned long long* self, struct Elem24* e);  // 140d73df0

struct Elem24 {
    int tag;
    unsigned char pad[4];
    unsigned char body[16];
};

extern "C" void sub_140d70b10(const char* prefixStr /* src: GUESS (medium) */, const char* textRecord /* src: GUESS (medium) */) {
    unsigned char source[16];
    *(unsigned long long*)source = *(unsigned long long*)textRecord;
    source[8] = textRecord[8];
    Elem24 e;
    e.tag = 0;
    memcpy(e.body, source, 16);
    GMsgFormat_AddFormatterRecord((unsigned long long*)(prefixStr + 0x40), &e);
}
