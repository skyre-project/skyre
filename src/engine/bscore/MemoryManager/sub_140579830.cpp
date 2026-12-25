// name: ReadBigEndianU16  // src: GUESS (confidence: low) (two byte reads from a buffered cursor, combined as hi<<8|lo)
#include "types/Struct_140579830.h"
extern "C" long long sub_14057ae50(void* self);

extern "C" unsigned int sub_140579830(Struct_140579830* self_ /* src: GUESS (low) */) {
    unsigned char* cursor = (unsigned char*)self_->unkB8;  // src: GUESS (medium) (read/advanced below)
    unsigned long long end = self_->unkC0;  // src: GUESS (medium) (buffer end compared to cursor)
    unsigned char hi;  // src: GUESS (medium) (first byte)
    // Big-endian: the high byte is read first.
    if ((unsigned long long)cursor >= end) {
        if (self_->unk30) {  // refill allowed
            sub_14057ae50(self_);
            unsigned char* refilled = (unsigned char*)self_->unkB8;  // src: GUESS (medium) (cursor after refill)
            end = self_->unkC0;
            hi = *refilled;
            cursor = refilled + 1;
            *(unsigned char**)&self_->unkB8 = cursor;
        } else {
            hi = 0;  // no refill allowed: pad with zero
        }
    } else {
        hi = *cursor++;
        *(unsigned char**)&self_->unkB8 = cursor;
    }
    unsigned int hiWide = hi;  // src: GUESS (medium) (widened high byte)
    if ((unsigned long long)cursor < end)
        goto L9;
    if (self_->unk30) {
        sub_14057ae50(self_);
        cursor = (unsigned char*)self_->unkB8;
    L9:
        unsigned char lo = *cursor;  // src: GUESS (medium) (second byte)
        *(unsigned char**)&self_->unkB8 = cursor + 1;
        return (hiWide << 8) + (unsigned int)lo;
    }
    return hi << 8;
}
