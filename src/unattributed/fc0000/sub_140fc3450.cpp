// name: SignalAllWorkerEvents  // src: GUESS (confidence: low) (loops over pointer array at +0x98 count +0xa8, calling SetEvent on each entry's +0x50 handle)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140fc3450_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc3450_self {
    unsigned char _pad_0[0x98];
    void* entries;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x8];
    unsigned int count;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140fc3450_self) == 0xB0, "Struct_140fc3450_self layout");
}

extern "C" BOOL sub_140fc3450(Struct_140fc3450_self* self /* src: GUESS (high) */) {
    u64 index = 0;  // src: GUESS (medium)
    BOOL result;  // src: GUESS (medium)
    // Signal the event at +0x50 of every entry in the pointer array at +0x98 (count at +0xa8).
    for (index = 0; (unsigned int)index < self->count; index = (unsigned int)(index + 1)) {
        result = SetEvent(*(HANDLE*)(((char**)self->entries)[index] + 0x50));
    }
    return result;
}
