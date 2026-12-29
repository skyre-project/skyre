// name: hkpWorldObject::hkpWorldObject  // src: HAVOK_SDK (between matched neighbours of the same object 0.618; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpWorldObject::hkpWorldObject(hkFinishLoadedObjectFlag))
// sub_140b5dc00 -- Havok class finish-loading constructor Class(hkFinishLoadedObjectFlag f) (vptr 0x1419eb418), run on
// a stack temporary by the class-registration "get vtable" helper. With f: zero the arrays at +0x70/+0x78/+0x80/+0x60,
// +0x50 = 1, relative-offset byte +0x49 = -0x24. Always: +0x90 = 0, empty array header +0x98/+0x9c, +0xa8 = 0x8000,
// +0xa0 = -15, member ctor at +0xb0 (sub_140aa77c0); with f: relative-offset byte +0x40 = -0x20. Returns this.
#include "types/hkpLinkedCollidable.h"
#include "types/hkpWorldObject.h"
#include "global_names.h"

namespace {
// Struct_140b5dc00_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5dc00_b {
    unsigned char _pad_0[0x20];
    char unk20;  // 20
    unsigned char _pad_21[0x3];
    unsigned char unk24[0x5];           // 24
    char unk29;                         // 29
    unsigned char _pad_2A[0x6];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0xC];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0xC];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
    void* unk58;                        // 58
    void* unk60;                        // 60
    unsigned char _pad_68[0x8];
    void* unk70;                        // 70
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
};
static_assert(sizeof(Struct_140b5dc00_b) == 0x80, "Struct_140b5dc00_b layout");
}
extern "C" char DAT_1419eb418[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" hkpWorldObject* sub_140b5dc00(hkpWorldObject* self, int f) {
    *(char**)self = hkpWorldObject_vftable;
    hkpLinkedCollidable* b = &self->collidable;
    if (f) {
        (*(unsigned int*)&b->boundingVolumeData.numChildShapeAabbs) = 0;
        b->boundingVolumeData.childShapeAabbs = 0;
        b->boundingVolumeData.childShapeKeys = 0;
        b->boundingVolumeData.min[0] = 1;
        b->boundingVolumeData.max[0] = 0;
        b->broadPhaseHandle.ownerOffset = (char)((unsigned char)(unsigned long long)b - (unsigned char)(unsigned long long)(*(unsigned char(*)[5])(&b->broadPhaseHandle.id)));
    }
    b->collisionEntries.data = 0;
    b->collisionEntries.size = 0;
    b->collisionEntries.capacityAndFlags = 0x80000000;
    self->multiThreadCheck.markCount = 0x8000;
    self->multiThreadCheck.threadId = 0xfffffff1;
    hkStringPtr_ctor_a77c0(&self->name, f);
    if (f) b->ownerOffset = (char)((unsigned char)(unsigned long long)self - (unsigned char)(unsigned long long)b);
    return self;
}
