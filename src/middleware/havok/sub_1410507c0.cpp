// name: bhkConstraintProjectorQueue::Flush  // src: GUESS (confidence: medium) (projects all queued constraints with preset 3, releases them and sets the count to 0)
// sub_1410507c0: init 72-byte local, call helpers on a1+8, then zero dword at a1+0x10

namespace {
// Struct_1410507c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410507c0_a1 {
    unsigned char _pad_0[0x8];
    void* references;                        // 08  src: GUESS (medium)
    unsigned int referenceCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410507c0_a1) == 0x18, "Struct_1410507c0_a1 layout");
}
extern "C" void hkpConstraintProjector_ctor(void* p, int n);  // 1410a20d0
extern "C" void hkpConstraintProjector_project(void* p, void* q, int z, float f);  // 1410a2190
extern "C" void hkReferencedObject_removeReferences(void* p, unsigned n, unsigned m);  // 140aa29b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410507c0(Struct_1410507c0_a1* projOwner /* src: GUESS (medium) */) {
    char projector[72];
    hkpConstraintProjector_ctor(projector, 3);
    hkpConstraintProjector_project(projector, &projOwner->references, 0, 0.0f);
    hkReferencedObject_removeReferences(projOwner->references, projOwner->referenceCount, 8);
    projOwner->referenceCount = 0;
}
