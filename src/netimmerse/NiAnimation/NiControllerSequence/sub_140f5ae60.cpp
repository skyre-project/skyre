// name: ReadCallbackValue  // src: GUESS (confidence: low) (calls fn ptr at this+0x10 with &value, 4, &count, adds result to this+8, writes value to *out)
// sub_140f5ae60: call fn ptr at this+0x10 (count=4 read), accumulate result into this+8, store value to *out

namespace {
// Struct_140f5ae60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5ae60_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long readFn;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f5ae60_self) == 0x18, "Struct_140f5ae60_self layout");
}
extern "C" unsigned sub_140f5ae60(Struct_140f5ae60_self* self, unsigned* out /* src: GUESS (medium) caller-provided output slot for the read value */) {
    typedef int (*Fn)(void*, unsigned*, int, int*, int);
    int count = 4;  // src: GUESS (medium) in/out count passed by pointer to the callback
    unsigned value;  // src: GUESS (medium) output written by the callback
    Fn readFn = (Fn)self->readFn;  // src: GUESS (medium) callback stored at +0x10
    self->position += readFn(self, &value, 4, &count, 1);  // accumulates into the counter at +8
    *out = value;
    return value;  // src: GUESS (low)
}
