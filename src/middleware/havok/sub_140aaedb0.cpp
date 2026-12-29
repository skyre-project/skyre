// name: hkOstream::hkOstream  // src: GUESS (confidence: high) (stores the vtable of hkOstream and an hkArrayStreamWriter for the array)
// A stream for text that goes to the end of an array.
#include "types/hkOstream.h"
#include "types/hkArrayStreamWriter.h"
#include "havok_thread_heap.h"
#include "global_names.h"

namespace {
constexpr int kArrayIsBorrowed = 1;
constexpr unsigned kNewObject = 0x1FFFF;  // the size is not known, one reference
}  // namespace

extern "C" char DAT_1419bf0a0[];
extern "C" hkArrayStreamWriter* hkArrayStreamWriter_ctor(void* memory, void* array, int ownership);  // 140aaf460: its constructor

extern "C" hkOstream* sub_140aaedb0(hkOstream* self, void* array) {
    *(unsigned*)&self->memSizeAndFlags = kNewObject;
    *(void**)self = hkOstream_vftable;
    void* memory = havok::AllocateObject<sizeof(hkArrayStreamWriter)>();
    self->writer = hkArrayStreamWriter_ctor(memory, array, kArrayIsBorrowed);
    return self;
}
