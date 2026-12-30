// name: hkBoxBoxAgent3::removePoint  // src: HAVOK_SDK (between matched neighbours of the same object 0.769; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkBoxBoxAgent3::removePoint(hkpAgentEntry *,void *,unsigned short))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c2ea00: scan word table in a2 for a3; on match call sub_140c901e0 and decrement byte at a1+2

namespace {
// Struct_140c2ea00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2ea00_a1 {
    unsigned char _pad_0[0x2];
    unsigned char numContactPoints;  // 02  src: GUESS (low)
};
static_assert(sizeof(Struct_140c2ea00_a1) == 0x3, "Struct_140c2ea00_a1 layout");
}

namespace {
// Struct_140c2ea00_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2ea00_a2 {
    unsigned char _pad_0[0x2];
    unsigned char shapeKeys[0x1F];          // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char count;                // 21  src: GUESS (low)
};
static_assert(sizeof(Struct_140c2ea00_a2) == 0x22, "Struct_140c2ea00_a2 layout");
}
extern "C" void SmallU32Array_RemoveSwapLast(void* a2, unsigned int idx, unsigned short key, unsigned long long pos);  // 140c901e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c2ea00(Struct_140c2ea00_a1* self /* src: GUESS (medium) */, Struct_140c2ea00_a2* object /* src: GUESS (low) */, unsigned short shapeKey /* src: GUESS (medium) */) {
    unsigned int innerIndex = 0;
    long long keyPos = 0;
    long long cnt = object->count;
    if (cnt > 0) {
        for (unsigned short* i = (unsigned short*)&object->shapeKeys; *i != shapeKey; i += 2) {
            innerIndex = innerIndex + 1;
            if (++keyPos >= cnt)
                return;
        }
        SmallU32Array_RemoveSwapLast(object, innerIndex, shapeKey, keyPos);
        --self->numContactPoints;
    }
}
