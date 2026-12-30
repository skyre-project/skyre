// name: G_QuickSortSafe<GArrayAdaptor<GASValue *>, GASArraySortFunctor>  // src: SCALEFORM_SDK (similar code, object vote 0.913; declared bool G_QuickSortSafe<GArrayAdaptor<GASValue *>,GASArraySortFunctor>(GArrayAdaptor<GASValue *> &,GASArraySortFunctor))
// sub_140d69cd0: calls sub_140d6adf0 into a 72-byte stack buffer, then sub_140d6a6a0 (result returned as byte), then sub_140d6b060(a2+0x20).

namespace {
// Struct_140d69cd0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d69cd0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char functors[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d69cd0_a2) == 0x28, "Struct_140d69cd0_a2 layout");
}

namespace {
// Struct_140d69cd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d69cd0_a1 {
    unsigned char _pad_0[0x8];
    void* elementCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d69cd0_a1) == 0x10, "Struct_140d69cd0_a1 layout");
}
extern "C" unsigned char G_QuickSortSlicedSafe(void* a, int z, void* b, void* c);  // 140d6a6a0
extern "C" void* GASArraySortFunctor_ctor_6adf0(void* out, void* source);  // 140d6adf0
extern "C" void GArray_GASArraySortFunctor_dtor(void* p);  // 140d6b060

extern "C" __int64 sub_140d69cd0(Struct_140d69cd0_a1* sortArray /* src: GUESS (medium) */, Struct_140d69cd0_a2* sortFunctor /* src: GUESS (medium) */) {
    void* rbx = sortArray->elementCount;
    unsigned char buf[72];
    void* r = GASArraySortFunctor_ctor_6adf0(buf, sortFunctor);
    unsigned char b = G_QuickSortSlicedSafe(sortArray, 0, rbx, r);
    GArray_GASArraySortFunctor_dtor(&sortFunctor->functors);
    return b;
}
