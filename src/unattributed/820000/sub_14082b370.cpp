// name: ObjectHeader_Init  // src: GUESS (confidence: low) (zeroes qword at +0, +8 and dword at +0x10, calls sub-init on +0x18, returns self)
// sub_14082b370: zero header fields of object at a1 (+0,+8 qword; +0x10 dword), init sub-object at +0x18, return a1

namespace {
// Struct_14082b370_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082b370_self {
    unsigned long long allocator;           // 00  src: GUESS (low)
    unsigned long long entries;           // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x1];  // 18 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082b370_self) == 0x20, "Struct_14082b370_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970

extern "C" char* sub_14082b370(Struct_14082b370_self* self /* src: GUESS (medium) object whose header fields are zeroed */) {
    self->allocator = 0;
    self->entries = 0;
    self->capacity = 0;
    BSTArrayBase_ctor(&self->count);  // src: GUESS (low)
    return (char*)self;  // src: GUESS (low)
}
