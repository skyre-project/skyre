// name: NiAVObject::ProcessChildQuery  // src: GUESS (confidence: low) (forwards query to a sub-object at self+0x2A0 via vtable slot 0x18, then accumulates its result)

namespace {
struct Struct_140ee87f0_child;
}

// Opaque_140ee87f0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee87f0_out;

// Opaque_140ee87f0_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee87f0_query;

namespace {
// Struct_140ee87f0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee87f0_child {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee87f0_child) == 0x20, "Struct_140ee87f0_child layout");
}

namespace {
// Struct_140ee87f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee87f0_self {
    unsigned char _pad_0[0x2A0];
    Struct_140ee87f0_child* outStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee87f0_self) == 0x2A8, "Struct_140ee87f0_self layout");
}
extern "C" int sub_140ee87f0(Struct_140ee87f0_self* self /* src: GUESS (medium) */, Opaque_140ee87f0_query* query /* src: GUESS (low) */, Opaque_140ee87f0_out* out /* src: GUESS (low) */) {
    Struct_140ee87f0_child* child = self->outStream;  // src: GUESS (medium) (field at 0x2A0 holds a sub-object)
    int flag = 1;  // src: GUESS (low) (passed by address to the callee)
    int result = ((int (*)(char*, void*, void*, int*, int))(child->writeFn))((char*)child, query, out, &flag, 1);
    child->currentPosition += result;  // accumulate the callee's result into the sub-object
    return result;
}
