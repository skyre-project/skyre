// name: GHeapRoot::DestroyHeap  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917, 2 matched callees agree; declared void GHeapRoot::DestroyHeap(GMemoryHeapPT *))
// sub_14117cf40: calls sub_141193e00(a2->+0xC8), vfunc0(a2,0), then tail-calls sub_141192b60(a1+0x230, a2, a2->+0x18).

namespace {
// Struct_14117cf40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117cf40_a1 {
    unsigned char _pad_0[0x230];
    unsigned char unk230[0x8];  // 230  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117cf40_a1) == 0x238, "Struct_14117cf40_a1 layout");
}

namespace {
// Struct_14117cf40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117cf40_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    long long unk18;  // 18
    unsigned char _pad_20[0xA8];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_14117cf40_a2) == 0xD0, "Struct_14117cf40_a2 layout");
}
extern "C" void GHeapAllocEngine_FreeAll_93e00(void*);  // 141193e00
extern "C" __int64 GHeapBookkeeper_Free(void*, void*, __int64);  // 141192b60

extern "C" __int64 sub_14117cf40(Struct_14117cf40_a1* heap /* src: GUESS (medium) */, Struct_14117cf40_a2* segment /* src: GUESS (medium) */) {
    GHeapAllocEngine_FreeAll_93e00(segment->unkC8);
    (*(void (**)(void*, int))(segment->unk00))(segment, 0);
    return GHeapBookkeeper_Free(&heap->unk230, segment, segment->unk18);
}
