// name: hkStdioStreamWriter::openFile  // src: GUESS (confidence: medium) (fopen with the given mode; keeps the FILE at +0x10)
// sub_140aad150: fopen(path, mode); stores the FILE* at self+0x10 and returns it.
#include "types/hkStdioStreamWriter.h"

extern "C" __declspec(dllimport) void* fopen(const char* filename, const char* mode);

extern "C" void* sub_140aad150(hkStdioStreamWriter* self, const const char* path, const const char* mode) {
    void* result = fopen(path, mode);
    self->handle = result;
    return result;
}
