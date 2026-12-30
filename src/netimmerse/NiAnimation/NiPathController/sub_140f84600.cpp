// name: NiPathController::ReadUInt32FromStream  // src: GUESS (confidence: low) (calls a function pointer at sink+0x10 with a 4-byte out buffer, adds the byte count to sink+8, retur)
// Calls the fn-ptr at obj+0x10 with (obj,&v,4,&flag,1), accumulates result at +8, copies out-value to *a2.

namespace {
// Struct_140f84600_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f84600_obj {
    unsigned char _pad_0[0x298];
    void* sink;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140f84600_obj) == 0x2A0, "Struct_140f84600_obj layout");
}

namespace {
// Struct_140f84600_sink: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f84600_sink {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f84600_sink) == 0x18, "Struct_140f84600_sink layout");
}
extern "C" unsigned int sub_140f84600(Struct_140f84600_obj* obj /* src: GUESS (low) */, unsigned int* outValue /* src: GUESS (medium) */) {
    Struct_140f84600_sink* sink = (Struct_140f84600_sink*)obj->sink;  // src: GUESS (low) object holding the callback at +0x10
    int flag = 4;  // src: GUESS (low) in/out size argument passed by pointer
    unsigned int value;  // src: GUESS (medium) out-value filled by the callback
    sink->position += (((int (*)(void*, unsigned int*, int, int*, int))sink->readFn))(sink, &value, 4, &flag, 1);
    unsigned int result = value;  // src: GUESS (medium) copy of the out-value
    *outValue = result;
    return result;
}
