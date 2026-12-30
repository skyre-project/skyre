// name: hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>::clear  // src: FO4_PDB (order: hkSerializeMultiMap<hkDataClassDict * __ptr64,hkDataClassDict * __ptr64,hkPointerMap<hkDataClassDict * __ptr64,int,hkContainerHeapAllocator> >::clear; same size, bytes alike, no other candidate close; FO4 size 38, here 38)
// sub_140c603a0: zero dword at +8, call sub_140aa6680(this+0x10), set dword at +0x20 to -1, return callee result.

// Opaque_140c603a0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c603a0_result;

namespace {
// Struct_140c603a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c603a0_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char map[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c603a0_self) == 0x28, "Struct_140c603a0_self layout");
}
extern "C" void* hkMapBase_unsigned_long_long_unsigned_long_long_clear(void* p);  // 140aa6680

extern "C" void* sub_140c603a0(Struct_140c603a0_self* self /* src: GUESS (high) */) {
    self->unk08 = 0;
    Opaque_140c603a0_result* result = (Opaque_140c603a0_result*)hkMapBase_unsigned_long_long_unsigned_long_long_clear(&self->map);  // src: GUESS (medium)
    self->unk20 = 0xFFFFFFFFu;
    return result;
}
