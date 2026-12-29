// name: BSGamepadDevice::ReleaseHandles  // src: GUESS (confidence: medium) (called from the BSGamepadDevice destructor; releases three guarded holders and zeroes their companio)
// Three guarded holder-release sequences on the object at +0x00, +0x18, +0x30 (zeroes dwords at +0x10/+0x28/+0x40).

namespace {
// Struct_140cfbe50_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfbe50_base {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140cfbe50_base) == 0x48, "Struct_140cfbe50_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30

namespace {
// heap allocator part of a holder: the element block; its destructor is BSTArrayHeapAllocator_dtor
struct HolderAlloc_140cfbe50 {
    void* data;  // 00
    unsigned char _pad_08[0x8];
    ~HolderAlloc_140cfbe50() { BSTArrayHeapAllocator_dtor(this); }
};
// count part of a holder, destroyed by BSTArrayBase_dtor_e0ca0
struct HolderCount_140cfbe50 {
    int size;  // 00
    unsigned char _pad_4[0x4];
    ~HolderCount_140cfbe50() { BSTArrayBase_dtor_e0ca0(this); }
};
// gives the element block back when its scope ends
struct HolderRelease_140cfbe50 {
    HolderAlloc_140cfbe50* alloc;
    ~HolderRelease_140cfbe50() { BSTArrayHeapAllocator_Deallocate(alloc); }
};
// one 0x18-byte BSTArray holder inside Struct_140cfbe50_base
struct HolderArray_140cfbe50 {
    HolderAlloc_140cfbe50 alloc;  // 00
    HolderCount_140cfbe50 count;  // 10
    // free the heap block if any (and reset the count); the members are destroyed after
    ~HolderArray_140cfbe50() {
        if (alloc.data) {
            { HolderRelease_140cfbe50 release{&alloc}; }
            count.size = 0;
        }
    }
};
}

// body: MUDCRAB (leaves/EhBSTMultiArrayDtor.cpp)
extern "C" void sub_140cfbe50(Struct_140cfbe50_base* self) throw(...) {
    // the three holders are destroyed from the last block to the first: +0x30, then +0x18, then +0x00
    ((HolderArray_140cfbe50*)&self->unk30)->~HolderArray_140cfbe50();
    ((HolderArray_140cfbe50*)&self->unk18)->~HolderArray_140cfbe50();
    ((HolderArray_140cfbe50*)self)->~HolderArray_140cfbe50();
}
