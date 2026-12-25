// name: GarbageCollector::ReleaseFirstEntry  // src: GUESS (confidence: medium) (releases the first array slot's object, compacts the array, decrements count at +0xc0, returns 0 whe)
// sub_14064fcc0: if count@+0xc0 != 0, release first slot if set, compact array via sub_140ce0980, decrement count; returns 1 (0 if empty).

namespace {
// Struct_14064fcc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064fcc0_a1 {
    unsigned char _pad_0[0xB0];
    void* unkB0;  // B0
    unsigned char _pad_B8[0x8];
    int unkC0;  // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_14064fcc0_a1) == 0xC8, "Struct_14064fcc0_a1 layout");
}
extern "C" void ReleaseRefCountedBuffer(void* self);  // 140222700
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_14064fcc0(Struct_14064fcc0_a1* object /* src: GUESS (low) */) {
    try {
        if (!object->unkC0)
            return 0;
        int n = object->unkC0;
        unsigned e = n - 1;
        unsigned minValue = e < 1 ? e : 1;  // src: GUESS (confidence: low)
        char* unkB0 = (char*)object->unkB0;
        if (*(void**)unkB0) {
            ReleaseRefCountedBuffer(*(char**)unkB0);
            n = object->unkC0;
            unkB0 = (char*)object->unkB0;
        }
        BSTArrayBase_MoveItems(&object->unkC0, unkB0, 0, n - (int)minValue, minValue, 8);
        --object->unkC0;
        return 1;
    } catch (...) {
        throw;
    }
}
