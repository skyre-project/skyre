// name: GMemoryHeapPT::GMemoryHeapPT  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.885; declared GMemoryHeapPT::GMemoryHeapPT(void))
// Constructor: base init, set vtable, zero two qword fields at +0xc8/+0xd0, return this.

namespace {
// Struct_14117bed0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GMemoryHeapPT, field names from there)
struct Struct_14117bed0_a1 {
    char* unk00;  // 00
    unsigned char _pad_8[0xC0];
    unsigned long long pEngine;           // C8
    unsigned long long unkD0;           // D0
};
static_assert(sizeof(Struct_14117bed0_a1) == 0xD8, "Struct_14117bed0_a1 layout");
}
extern "C" void Scaleform_MemoryHeap_ctor(void* self);  // 140cf8e00
extern "C" char DAT_141a9c510[];

extern "C" void* sub_14117bed0(Struct_14117bed0_a1* heap /* src: GUESS (medium) */) {
    Scaleform_MemoryHeap_ctor(heap);
    heap->unk00 = DAT_141a9c510;
    heap->pEngine = 0;
    heap->unkD0 = 0;
    return heap;
}
