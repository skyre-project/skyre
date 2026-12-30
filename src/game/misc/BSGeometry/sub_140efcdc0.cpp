// name: BSGeometry::ReadUInt64FromStream  // src: GUESS (confidence: low) (reads 8 bytes via stream vtable slot +0x18 and advances a position field at +8)

// Opaque_140efcdc0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efcdc0_data;

namespace {
// Struct_140efcdc0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efcdc0_owner {
    unsigned char _pad_0[0x2A0];
    void* reader;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140efcdc0_owner) == 0x2A8, "Struct_140efcdc0_owner layout");
}

namespace {
// Struct_140efcdc0_reader: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140efcdc0_reader {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFunction;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140efcdc0_reader) == 0x20, "Struct_140efcdc0_reader layout");
}
extern "C" int sub_140efcdc0(Struct_140efcdc0_owner* owner /* src: GUESS (low) */, Opaque_140efcdc0_data* data /* src: GUESS (low) */) {
    Struct_140efcdc0_reader* reader = (Struct_140efcdc0_reader*)owner->reader;  // src: GUESS (low)
    int count = 8;  // src: GUESS (low) // in: bytes requested, passed by pointer to the read callback
    int written = (((int (*)(void*, void*, int, int*, int))reader->writeFunction))(reader, data, 8, &count, 1);  // src: GUESS (low)
    reader->position += written;  // advance the stream position by the bytes read
    return written;  // src: GUESS (low)
}
