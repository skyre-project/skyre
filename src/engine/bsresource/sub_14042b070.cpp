// name: ReleaseContainerBuffer  // src: GUESS (confidence: medium) (frees begin pointer, unwraps large-block header at begin-8, zeroes begin/end/cap fields)
// sub_14042b070: release a 3-pointer container buffer (begin/end/cap) and zero the fields.
// Large (>= 0x1000 byte) blocks carry their real allocation pointer in the 8 bytes before the data.

namespace {
// Struct_14042b070_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042b070_container {
    long long entries;                    // 00  src: GUESS (medium)
    long long entriesEnd;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042b070_container) == 0x18, "Struct_14042b070_container layout");
}
extern "C" void operator_delete_sized(void* p);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" long long sub_14042b070(Struct_14042b070_container* container /* src: GUESS (medium) */) {
    long long begin = container->entries;  // src: GUESS (medium)
    if (begin) {
        unsigned long long bytes = ((unsigned long long)container->capacityEnd - (unsigned long long)begin) & ~3ULL;  // src: GUESS (medium)
        if (bytes >= 0x1000) {
            // Large blocks store the real allocation pointer just before the data.
            long long header = *(long long*)(begin - 8);  // src: GUESS (medium)
            // Header must point back within a small range of the data, otherwise the block is corrupt.
            if ((unsigned long long)(begin - header - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            begin = header;
        }
        operator_delete_sized((void*)begin);  // src: GUESS (low)
        container->entries = 0;
        container->entriesEnd = 0;
        container->capacityEnd = 0;
        return 0;
    }
    // begin is null here, so there is nothing to free.
    return begin;  // src: GUESS (low)
}
