// name: UI_Button3::SetState  // src: GUESS (confidence: medium) (sets int at +0x98 only if changed, then propagates the value to the +0x68 peer and clears its +0xd8 )
// Sets +0x98 only when it changes; the +0x68 peer gets the same value and releases its +0xd8 pointer.

// Opaque_1415f2190_oldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f2190_oldPtr;

namespace {
// Struct_1415f2190_peer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f2190_peer {
    unsigned char _pad_0[0x98];
    int unk98;  // 98
    unsigned char _pad_9C[0x3C];
    void* cachedResource;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f2190_peer) == 0xE0, "Struct_1415f2190_peer layout");
}

namespace {
// Struct_1415f2190_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f2190_self {
    unsigned char _pad_0[0x68];
    void* peer;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x28];
    int unk98;  // 98
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_1415f2190_self) == 0xA0, "Struct_1415f2190_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_1415f2190(Struct_1415f2190_self* self /* src: GUESS (high) */, int newValue /* src: GUESS (high) */) {
    if (self->unk98 != newValue) {
        Struct_1415f2190_peer* peer = (Struct_1415f2190_peer*)self->peer;  // src: GUESS (medium) +0x68 peer object
        self->unk98 = newValue;
        if (peer && peer->unk98 != newValue) {
            Opaque_1415f2190_oldPtr* oldPtr = (Opaque_1415f2190_oldPtr*)peer->cachedResource;  // src: GUESS (medium) ptr at +0xd8, released below
            if (oldPtr)
                GRefCountNTSImpl_Release(oldPtr);
            peer->cachedResource = 0;
            peer->unk98 = newValue;
        }
    }
}
