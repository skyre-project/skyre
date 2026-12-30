// name: MapWrapper_Insert  // src: GUESS (confidence: low) (forwards key and value to the hash map at this+8 via sub_1411965d0; the owning class is unknown)
// sub_141196510: forward (key, value) into the hash map embedded at this+8 via sub_1411965d0.
// Retail passes a 4th argument the callee never reads: the address of an uninitialised stack
// byte (retail tail-calls with r9 = its own home slot); kept for argument fidelity.

namespace {
// Struct_141196510_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141196510_self {
    unsigned char _pad_0[0x8];
    unsigned char map[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141196510_self) == 0x10, "Struct_141196510_self layout");
}

// Opaque_141196510_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141196510_key;

// Opaque_141196510_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141196510_value;
extern "C" char BSTHashMap_Insert_965d0(char* map, void* key, void* value, char* tag);  // 1411965d0

extern "C" char sub_141196510(Struct_141196510_self* self /* src: GUESS (medium) */, Opaque_141196510_key* key /* src: GUESS (medium) */, Opaque_141196510_value* value /* src: GUESS (medium) */) {
    char tag;  // src: GUESS (low)
    return BSTHashMap_Insert_965d0((char*)&self->map, key, value, &tag);
}
