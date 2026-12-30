// name: Buffer_RemoveRange  // src: GUESS (confidence: medium) (shifts tail via helper using size at +0x10, then decrements size by count)
#include "task_msg_ref28_spin_guard.h"

namespace {
// Struct_1406c2940_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c2940_buffer {
    unsigned char _pad_0[0x10];
    int entryCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c2940_buffer) == 0x14, "Struct_1406c2940_buffer layout");
}
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, unsigned, int);  // 140ce0980
extern "C" void sub_1406c2940(Struct_1406c2940_buffer* buffer /* src: GUESS (low) */, int offset /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    int* sizeField = &buffer->entryCount;  // src: GUESS (medium) size counter at +0x10
    unsigned clamped = count;  // src: GUESS (medium)
    unsigned remaining = (*sizeField - offset) - count;  // src: GUESS (medium) bytes after the removed range
    if (remaining < clamped) clamped = remaining;
    BSTArrayBase_MoveItems(sizeField, *(void**)buffer, offset, *sizeField - clamped, clamped, 8);
    *sizeField -= count;
}
