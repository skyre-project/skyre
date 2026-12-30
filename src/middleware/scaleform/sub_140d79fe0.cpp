// name: GFxFileKeyInterface::KeyEquals_140d79fe0  // src: GUESS (confidence: low) (virtual slot 5: whether another key has this interface and equal data)
// sub_140d79fe0 -- key equality (virtual slot 5) for a record keyed by a qword at +0x10 plus a 0x48-byte block
// reached through +0x18: the key {obj, arg} must name this same type object, the +0x10 qwords must match, and the
// qwords at +0x10..+0x50 of the two pointed-to blocks must all match.
// Not in the Ghidra function list (reached only through the vtable); reconstructed from the retail bytes.

namespace {
// Struct_140d79fe0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d79fe0_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    void* params;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d79fe0_a2) == 0x20, "Struct_140d79fe0_a2 layout");
}

namespace {
// Struct_140d79fe0_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d79fe0_o {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    void* params;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d79fe0_o) == 0x20, "Struct_140d79fe0_o layout");
}
namespace {
struct Key {
    void* obj;
    char* arg;
};
}

extern "C" bool sub_140d79fe0(void* self, Struct_140d79fe0_a2* cacheRec /* src: GUESS (medium) */, Key* key) {
    if (self != key->obj) return false;
    Struct_140d79fe0_o* o = (Struct_140d79fe0_o*)key->arg;
    if (cacheRec->unk10 != o->unk10) return false;
    const unsigned long long* q = (const unsigned long long*)o->params;
    const unsigned long long* p = (const unsigned long long*)cacheRec->params;
    for (int i = 2; i <= 10; ++i)  // byte offsets 0x10 .. 0x50
        if (p[i] != q[i]) return false;
    return true;
}
