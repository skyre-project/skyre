// name: stbi__get16be  // src: GUESS (confidence: high) (stb_image: reads two bytes from the context, refilling the buffer, high byte first)
#include "types/Struct_140579830.h"
extern "C" long long sub_14057ae50(void* self);

namespace {
// the next byte of the buffer: refilled first when it is used up and refilling is allowed, otherwise 0
unsigned char ReadByte_140579830(Struct_140579830* self) {
    if ((unsigned long long)self->readCursor < self->readEnd) {
        unsigned char* cursor = (unsigned char*)self->readCursor;  // src: GUESS (medium) (read/advanced below)
        const unsigned char value = *cursor;
        self->readCursor = (Struct_14057ae50*)(cursor + 1);
        return value;
    }
    if (self->unk30 != 0) {  // refill allowed
        sub_14057ae50(self);
        unsigned char* cursor = (unsigned char*)self->readCursor;  // src: GUESS (medium) (cursor after refill)
        const unsigned char value = *cursor;
        self->readCursor = (Struct_14057ae50*)(cursor + 1);
        return value;
    }
    return 0;
}
}

// name: ReadBigEndianU16  // src: GUESS (confidence: low) (two byte reads from a buffered cursor, combined as hi<<8|lo)
// body: MUDCRAB (unmapped/support/Owner579830_579830.cpp)
extern "C" int sub_140579830(Struct_140579830* self_ /* src: GUESS (low) */) {
    // Big-endian: the high byte is read first.
    const int high = ReadByte_140579830(self_);
    const int low = ReadByte_140579830(self_);
    return (high << 8) + low;
}
