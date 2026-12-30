// name: WriteCharToCursor  // src: GUESS (confidence: low) (writes a byte at a cursor stored at +0x10 and advances it; owning class unclear)

namespace {
// Struct_1404e4170_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e4170_self {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e4170_self) == 0x18, "Struct_1404e4170_self layout");
}
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

// Writes one byte through the cursor at +0x10 (errno/EINVAL if null), advances cursor, returns true.
extern "C" char sub_1404e4170(Struct_1404e4170_self* self /* src: GUESS (medium) */, char c /* src: GUESS (high) */) {
    char* cursor = (char*)self->writeCursor;  // src: GUESS (medium) current write position
    if (cursor) {
        *cursor = c;
        ++*(long long*)&self->writeCursor;
        return 1;
    }
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    ++*(long long*)&self->writeCursor;
    return 1;
}
