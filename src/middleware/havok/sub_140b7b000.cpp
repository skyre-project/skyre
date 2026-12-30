// name: hkpPhysicsSystem::removePhantom  // src: HAVOK_SDK (declared in hkpPhysicsSystem.h; releases it and puts the last one in its place)
// sub_140b7b000: release slot a2 of array at this+0x40, decrement count at this+0x48, swap-remove last entry.

namespace {
// Struct_140b7b000_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpPhysicsSystem at the same offsets
struct Struct_140b7b000_self {
    unsigned char _pad_0[0x40];
    void* phantoms;                        // 40
    int phantomCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140b7b000_self) == 0x50, "Struct_140b7b000_self layout");
}
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770

extern "C" __int64 sub_140b7b000(Struct_140b7b000_self* host /* src: GUESS (high) */, int a2) {
    Struct_140b7b000_self* self = host;
    __int64 idx = a2;
    __int64 off = idx * 8;
    hkReferencedObject_RemoveReference(*(void**)((char*)self->phantoms + off));
    __int64 result = --self->phantomCount;
    if ((int)result != a2) {
        char* arr = (char*)self->phantoms;
        result = ((__int64*)arr)[result];
        *(__int64*)(arr + off) = result;
    }
    return result;
}
