// name: BufferWriter_PutChar  // src: GUESS (confidence: low) (writes one byte at the pointer stored at self+0x10, advances it, and sets EINVAL on null)
// sub_1404e4210: checked byte write via *(self+0x10), errno/invalid-parameter fallback; bumps ptr, returns 1

namespace {
// Struct_1404e4210_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e4210_self {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e4210_self) == 0x18, "Struct_1404e4210_self layout");
}
extern "C" __declspec(dllimport) void* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" char sub_1404e4210(Struct_1404e4210_self* self /* src: GUESS (high) */, char c /* src: GUESS (medium) byte to write */) {
    char* dst = (char*)self->writeCursor;  // src: GUESS (medium) write target stored at +0x10
    if (dst) {
        *dst = c;
        ++*(long long*)&self->writeCursor;
        return 1;
    } else {
        *(int*)_errno() = 0x16;  // EINVAL
        _invalid_parameter_noinfo();
        ++*(long long*)&self->writeCursor;
        return 1;
    }
}
