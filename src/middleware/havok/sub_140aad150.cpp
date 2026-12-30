// name: hkStdioStreamWriter::openFile  // src: GUESS (confidence: medium) (fopen with the given mode; keeps the FILE at +0x10)
// sub_140aad150: fopen(path, mode); stores the FILE* at self+0x10 and returns it.

namespace {
// Struct_140aad150_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aad150_self {
    unsigned char _pad_0[0x10];
    void* fileHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aad150_self) == 0x18, "Struct_140aad150_self layout");
}
extern "C" __declspec(dllimport) void* fopen(const char* filename, const char* mode);

extern "C" void* sub_140aad150(Struct_140aad150_self* self, const const char* path, const const char* mode) {
    void* result = fopen(path, mode);
    self->fileHandle = result;
    return result;
}
