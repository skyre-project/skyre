// name: ReadUInt32FromStream  // src: GUESS (confidence: low) (calls a read callback at this+0x10 for 4 bytes, accumulates the byte count at this+8, returns the va)
// Calls fn ptr at this+0x10 (out-count 4), accumulates result into this+8, copies out value to *outValuePtr.

namespace {
// Struct_140f61060_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f61060_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f61060_self) == 0x18, "Struct_140f61060_self layout");
}
extern "C" unsigned int sub_140f61060(Struct_140f61060_self* obj /* src: GUESS (low) */, unsigned int* outValuePtr /* src: GUESS (low) */) {
    Struct_140f61060_self* self = obj;
    int outCount = 4;  // src: GUESS (medium) (passed as count arg to fn ptr at +0x10)
    unsigned int outValue;  // src: GUESS (medium) (filled by fn ptr, copied to *outValuePtr)
    self->position += (((int (*)(void*, unsigned int*, int, int*, int))self->readFn))(obj, &outValue, 4, &outCount, 1);
    *outValuePtr = outValue;
    return outValue;  // src: GUESS (low)
}
