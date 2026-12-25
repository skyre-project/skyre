// name: std::vector<BSString>::_Change_array  // src: GUESS (confidence: high) (MSVC <vector> helper, here for 16-byte engine strings)
// Destroys the vector's strings, frees its block and takes over a new one.
#include "msvc_std.h"
#include "types/_nested.h"

extern "C" void ReleaseRecordBlockRange(clib::BSString* first, clib::BSString* last);  // 140117ce0: destroys the strings [first, last)

extern "C" void sub_140117db0(msvc::Vector<clib::BSString>* self, clib::BSString* newBlock, size_t newSize, size_t newCapacity) {
    if (self->first)
        ReleaseRecordBlockRange(self->first, self->last);
    self->ChangeArray(newBlock, newSize, newCapacity);
}
