// name: MemoryStream_WriteByte  // src: GUESS (confidence: low) (writes one byte at stream+0x10 cursor and advances it; errno/invalid_parameter null path)
// sub_1404e41c0: store byte at *(a1+0x10), advance pointer by 1; null pointer -> errno=EINVAL + invalid_parameter; returns 1.
#include <windows.h>

namespace {
// Struct_1404e41c0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e41c0_stream {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e41c0_stream) == 0x18, "Struct_1404e41c0_stream layout");
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" char sub_1404e41c0(Struct_1404e41c0_stream* stream /* src: GUESS (low) */, char value /* src: GUESS (low) */) {
    char* cursor = (char*)stream->writeCursor;  // src: GUESS (medium) write cursor at +0x10
    if (cursor) {
        *cursor = value;
        ++*(unsigned long long*)&stream->writeCursor;
        return 1;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        ++*(unsigned long long*)&stream->writeCursor;
        return 1;
    }
}
