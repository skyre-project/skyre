// name: BSStringArray::Contains  // src: GUESS (confidence: medium) (linear _stricmp scan over a char* array at this+0x50, count at this+0x60, returns bool)
#include <string.h>

namespace {
// Struct_140a6dec0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6dec0_self {
    unsigned char _pad_0[0x50];
    void* files;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned int fileCount;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140a6dec0_self) == 0x68, "Struct_140a6dec0_self layout");
}
// sub_140a6dec0: linear case-insensitive search of a char* array (this+0x50, count this+0x60) for a string.
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);

extern "C" char sub_140a6dec0(Struct_140a6dec0_self* self, const char* name /* src: GUESS (medium) */) {
    unsigned index = 0;  // src: GUESS (high)
    if (!self->fileCount)
        return 0;
    do {
        if (!_stricmp(((const char**)self->files)[index], name))
            return 1;
        ++index;
    } while (index < self->fileCount);
    return 0;
}
