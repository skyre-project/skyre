// name: CombatGroup::ProcessRecordAt  // src: GUESS (confidence: low) (indexes a 16-byte record array at self+0x28 by index, then tail-calls a worker with that record)
// sub_1411df560: computes record ptr = *(a1+0x28) + ((u16)a2 << 4) and tail-calls sub_1411fe0d0.

// Opaque_1411df560_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411df560_record;

namespace {
// Struct_1411df560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411df560_self {
    unsigned char _pad_0[0x28];
    void* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411df560_self) == 0x30, "Struct_1411df560_self layout");
}
extern "C" long long BSNavmeshTriangle_SetEdgeCover(void* p, unsigned short slot, unsigned short count, unsigned char flagA, unsigned char flagB);  // 1411fe0d0

extern "C" long long sub_1411df560(Struct_1411df560_self* self /* src: GUESS (low) */, unsigned short index /* src: GUESS (medium) */, unsigned short keyLow /* src: GUESS (low) */, unsigned short keyHigh /* src: GUESS (low) */, unsigned char enableFlag /* src: GUESS (low) */, unsigned char forceFlag /* src: GUESS (low) */) {
    Opaque_1411df560_record* record = (Opaque_1411df560_record*)((char*)self->triangles + ((unsigned long long)index << 4));  // src: GUESS (medium) record base indexed by index
    return BSNavmeshTriangle_SetEdgeCover(record, keyLow, keyHigh, enableFlag, forceFlag);
}
