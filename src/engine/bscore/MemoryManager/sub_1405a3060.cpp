// name: ReadBigEndianUInt16  // src: GUESS (confidence: medium) (reads two bytes from a buffered cursor, refills when exhausted, combines as big-endian 16-bit)
// sub_1405a3060: read a big-endian 16-bit value from a buffered reader (cur @+0xB8, end @+0xC0, refill flag @+0x30).
#include "types/MemoryManager.h"

namespace {
// Struct_1405a3060_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a3060_self {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_1405a3060_self) == 0x34, "Struct_1405a3060_self layout");
}
extern "C" long long sub_1405a7260(void*);

extern "C" unsigned int sub_1405a3060(MemoryManager* self /* src: GUESS (medium) */) {
    unsigned char* cur = ((unsigned char*)self->heapsByContext[20]);  // src: GUESS (high) read cursor
    unsigned char* end = ((unsigned char*)self->heapsByContext[21]);  // src: GUESS (high) buffer end
    unsigned char hiByte;  // src: GUESS (medium) first byte read
    if ((unsigned long long)cur >= (unsigned long long)end) {
        // buffer exhausted: refill if the reader allows it, otherwise yield 0
        if (((Struct_1405a3060_self*)self)->unk30) {
            sub_1405a7260(self);
            unsigned char* refilled = ((unsigned char*)self->heapsByContext[20]);  // src: GUESS (medium) cursor after refill
            end = ((unsigned char*)self->heapsByContext[21]);
            hiByte = *refilled;
            cur = refilled + 1;
            (*(unsigned char**)&self->heapsByContext[20]) = cur;
        } else {
            hiByte = 0;
        }
    } else {
        hiByte = *cur++;
        (*(unsigned char**)&self->heapsByContext[20]) = cur;
    }
    unsigned int hi16 = hiByte;  // src: GUESS (medium) first byte widened
    if ((unsigned long long)cur < (unsigned long long)end)
        goto LABEL_9;
    if (((Struct_1405a3060_self*)self)->unk30) {
        sub_1405a7260(self);
        cur = ((unsigned char*)self->heapsByContext[20]);
    LABEL_9:
        unsigned char loByte = *cur;  // src: GUESS (medium) second byte
        (*(unsigned char**)&self->heapsByContext[20]) = cur + 1;
        return (hi16 << 8) + (unsigned int)loByte;
    }
    return hiByte << 8;
}
