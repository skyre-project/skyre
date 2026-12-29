// name: ReadBigEndianUInt16  // src: GUESS (confidence: medium) (reads two bytes from a buffered cursor, refills when exhausted, combines as big-endian 16-bit)
// sub_1405a3060: read a big-endian 16-bit value from a buffered reader (cur @+0xB8, end @+0xC0, refill flag @+0x30).
#include "types/MemoryManager.h"

extern "C" void stbi_refill_buffer_a7260(void* self);  // 1405a7260

namespace {
// Reader_1405a3060: the part of the object this reader uses; src: SHAPE (a view, class not known)
struct Reader_1405a3060 {
    unsigned char _pad_0[0x30];
    unsigned int refillEnabled;  // 30
    unsigned char _pad_34[0x84];
    unsigned char* cursor;       // B8
    unsigned char* end;          // C0
};
static_assert(offsetof(Reader_1405a3060, refillEnabled) == 0x30, "Reader_1405a3060 layout");
static_assert(offsetof(Reader_1405a3060, cursor) == 0xB8, "Reader_1405a3060 layout");
static_assert(offsetof(Reader_1405a3060, end) == 0xC0, "Reader_1405a3060 layout");

// ReadByte of the reader, named after the function address: the next byte; when the buffer is used up it is refilled first if refilling is enabled, otherwise 0.
unsigned char ReadByte_1405a3060(MemoryManager* self) {
    Reader_1405a3060* reader = (Reader_1405a3060*)self;
    if (reader->cursor < reader->end)
        return *reader->cursor++;
    if (reader->refillEnabled != 0) {
        stbi_refill_buffer_a7260(self);
        return *reader->cursor++;
    }
    return 0;
}
}

// body: MUDCRAB (unmapped/support/Owner5a3060_5a3060.cpp)
extern "C" int sub_1405a3060(MemoryManager* self /* src: GUESS (medium) */) {
    // the high byte first, then the low byte
    const int high = ReadByte_1405a3060(self);
    const int low = ReadByte_1405a3060(self);
    return (high << 8) + low;
}
