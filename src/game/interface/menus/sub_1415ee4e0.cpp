// name: GetLastEntryOrDefault  // src: GUESS (confidence: low) (returns last vector element if non-null, otherwise delegates to owner's vfunc at +0x78)
// sub_1415ee4e0: if container at +0x90/+0x98 is empty or last slot is null, call vfunc[0x78] on +0x70; else return end pointer.

namespace {
// Struct_1415ee4e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ee4e0_self {
    unsigned char _pad_0[0x70];
    void* owner;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x18];
    long long entriesBegin;                    // 90  src: GUESS (medium)
    long long entriesEnd;                    // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ee4e0_self) == 0xA0, "Struct_1415ee4e0_self layout");
}
extern "C" long long sub_1415ee4e0(Struct_1415ee4e0_self* self /* src: GUESS (high) */) {
    long long count = (self->entriesEnd - self->entriesBegin) >> 3;  // src: GUESS (medium) (element count from pointer span / 8)
    if (count != 0) {
        long long end = self->entriesEnd;  // src: GUESS (medium) (end pointer of the array)
        if (*(long long*)(end - 8) != 0)
            return end;  // src: GUESS (low)
    }
    char* owner = (char*)self->owner;  // src: GUESS (medium) (object whose vtable slot 0x78 is called)
    return (*(long long (**)(void*))(*(char**)owner + 0x78))(owner);
}
