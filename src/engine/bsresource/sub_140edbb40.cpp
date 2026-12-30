// name: BSResource::GetFreeDiskSpace  // src: GUESS (confidence: medium) (calls GetDiskFreeSpaceExA on path at self+0x10, returns free bytes via out param)
#include <windows.h>

namespace {
// Struct_140edbb40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140edbb40_self {
    unsigned char _pad_0[0x10];
    unsigned long long path;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140edbb40_self) == 0x18, "Struct_140edbb40_self layout");
}
// Queries free bytes available for the path at this->+0x10; stores to *out on success.
// body: MUDCRAB (unmapped/support/Objedbb40.cpp)
extern "C" bool sub_140edbb40(Struct_140edbb40_self* self, ULARGE_INTEGER* out /* src: GUESS (medium) */) {
    ULARGE_INTEGER freeBytes;  // src: GUESS (medium)
    const BOOL result = GetDiskFreeSpaceExA((LPCSTR)self->path, &freeBytes, nullptr, nullptr);
    if (result != 0) {
        *out = freeBytes;
        return true;
    }
    return false;
}
