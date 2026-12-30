// name: BSArchiveReaderHandle::Release  // src: GUESS (confidence: medium) (atomically decrements a refcount reached via self+8, and on last release calls ~BSArchiveReader then)
#include <intrin.h>

namespace {
// Struct_140ece020_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ece020_self {
    unsigned char _pad_0[0x8];
    void* reader;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ece020_self) == 0x10, "Struct_140ece020_self layout");
}
extern "C" void BSArchiveReader_dtor(void* self) noexcept;  // 140ec6230
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" unsigned long long sub_140ece020(Struct_140ece020_self* self /* src: GUESS (medium) */) {
    volatile long* refCount = (volatile long*)self->reader;  // src: GUESS (medium) pointer stored at +8, used as the counter target
    unsigned int prevCount;  // src: GUESS (high) value returned by the decrement
    if (refCount) {
        prevCount = _InterlockedExchangeAdd(refCount, -1);
        // Last reference dropped: run the destructor, then free the block (size 0x50).
        if (prevCount == 1) {
            BSArchiveReader_dtor((char*)refCount);
            return ((unsigned long long (*)(char*, unsigned int))operator_delete_sized)((char*)refCount, 0x50);
        }
    }
    return prevCount;  // src: GUESS (low)
}
