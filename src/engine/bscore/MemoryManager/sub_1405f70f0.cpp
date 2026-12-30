// name: MemoryManagerLock::MemoryManagerLock  // src: GUESS (confidence: low) (zeroes header word, inits embedded CRITICAL_SECTION at +0x10, returns self; constructor shape)
#include <windows.h>

// Zeroes the header word, initialises an embedded CRITICAL_SECTION at +0x10, then clears the word at +0x38.
namespace {
// Struct_1405f70f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f70f0_self {
    unsigned long long head;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    CRITICAL_SECTION lock;             // 10  (InitializeCriticalSection)  src: GUESS (medium)
    unsigned int count;                 // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f70f0_self) == 0x40, "Struct_1405f70f0_self layout");
}
extern "C" char* sub_1405f70f0(Struct_1405f70f0_self* self /* src: GUESS (high) */) {
    self->head = 0;
    InitializeCriticalSection(&self->lock);
    self->count = 0;
    return (char*)self;  // src: GUESS (low)
}
