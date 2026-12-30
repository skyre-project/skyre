// name: hkxNode::findVariantByObject  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.667))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ca3460: heapsort over 16-byte {refcounted ptr, int, int} records (sift-down + pop loop)

namespace {
// Struct_140ca3460_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca3460_a1 {
    void* ref;                        // 00  src: GUESS (low)
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140ca3460_a1) == 0x10, "Struct_140ca3460_a1 layout");
}

namespace {
// Struct_140ca3460_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca3460_v7 {
    void* ref;                        // 00  src: GUESS (low)
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140ca3460_v7) == 0x10, "Struct_140ca3460_v7 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkAlgorithm_siftDown(char* a, int idx, int n, unsigned char flag);  // 140ca32b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ca3460(Struct_140ca3460_a1* self, int lastIndex /* src: GUESS (medium) */, unsigned char flag) {
    volatile unsigned char* pf = &flag;
    int copy = lastIndex;
    for (int i = lastIndex / 2; i > 0; --i)
        hkAlgorithm_siftDown((char*)self, i, copy, *pf);
    if (copy >= 1) {
        long long position = (long long)copy * 0x10 - 0x10;
        char savedVariant[16];
        do {
            if (self->ref)
                hkReferencedObject_AddReference((char*)self->ref);
            void* unk00 = self->ref;
            Struct_140ca3460_v7* candidate = (Struct_140ca3460_v7*)((char*)self + position);
            int unk08 = self->unk08;
            int unk0C = self->unk0C;
            if ((char*)self != (char*)candidate) {
                void* candidateRef = candidate->ref;
                if (candidateRef)
                    hkReferencedObject_AddReference((char*)candidateRef);
                if (self->ref)
                    hkReferencedObject_RemoveReference((RefObj*)self->ref);
                self->ref = candidateRef;
            }
            self->unk08 = candidate->unk08;
            self->unk0C = candidate->unk0C;
            if ((char*)candidate != savedVariant) {
                if (unk00)
                    hkReferencedObject_AddReference((char*)unk00);
                if (candidate->ref)
                    hkReferencedObject_RemoveReference((RefObj*)candidate->ref);
                candidate->ref = unk00;
            }
            copy = copy - 1;
            candidate->unk08 = unk08;
            candidate->unk0C = unk0C;
            position -= 0x10;
            hkAlgorithm_siftDown((char*)self, 1, copy, *pf);
            if (unk00)
                hkReferencedObject_RemoveReference((RefObj*)unk00);
        } while (copy >= 1);
    }
}
