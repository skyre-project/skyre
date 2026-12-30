// name: hkPredGskAgent3::create  // src: HAVOK_SDK (called from a matched function 0.922; the same declaration in the 2010.2.0-r1 x86 libraries; declared void * hkPredGskAgent3::create(hkpAgent3Input const &,hkpAgentEntry *,void *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c2f390: dispatch to sub_140c95900/sub_140c95760 on type 3, clear flags, return aligned end pointer

namespace {
// Struct_140c2f390_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f390_a3 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_140c2f390_a3) == 0x10, "Struct_140c2f390_a3 layout");
}

namespace {
// Struct_140c2f390_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f390_v9 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2f390_v9) == 0x1C, "Struct_140c2f390_v9 layout");
}
extern "C" void hkpGskCache_initTriangle(void* a, long long b, void* c, void* d);  // 140c95900
extern "C" void hkpGskCache_init(void* a, long long b, void* c, void* d);  // 140c95760

extern "C" long long sub_140c2f390(long long** shapePair /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */, Struct_140c2f390_a3* object /* src: GUESS (low) */) {
    long long shapeA = **shapePair;
    long long* shapePtr = shapePair[1];
    Struct_140c2f390_v9* shapeB = (Struct_140c2f390_v9*)*shapePtr;
    if (shapeB->shapeType == 3)
        hkpGskCache_initTriangle(object, shapeA, shapeB, shapePair + 6);
    else
        hkpGskCache_init(object, shapeA, shapeB, shapePair + 6);
    out[2] = 0;
    ((char*)object)[0xB] &= ~0x10;
    object->unk0C = 0;
    int t = 2 * ((unsigned char)*(char*)&object->unk0C + (unsigned char)((char*)object)[0xD] + 4 * (unsigned char)((char*)object)[0xE]) + 0x1F;
    long long off = (long long)t & ~0xFLL;
    return (long long)object + off;
}
