// name: hkDataWorldDict::ObjectTracker::ObjectTracker  // src: HAVOK_SDK (called from a matched function 0.782, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkDataWorldDict::ObjectTracker::ObjectTracker(hkMemoryAllocator *))
#include "types/Struct_140c5bc50.h"
#include "types/Struct_140ab59a0.h"

namespace {
// Struct_140c5cf10_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5cf10_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x34];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x30];          // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk6C[0xC];           // 6C  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x18];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x34];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkC4[0x4];           // C4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c5cf10_a1) == 0xC8, "Struct_140c5cf10_a1 layout");
}
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560

extern "C" char* sub_140c5cf10(Struct_140c5bc50* self, unsigned long long mall /* name src: FO4_PDB */) {
    volatile unsigned char v4;
    self->unk00 = mall;
    ((void* (*)(void*, unsigned char))hkCachedHashMap_ctor_b5560)(((Struct_140c5cf10_a1*)self)->unk08, v4);
    self->subclassCapacity = 0x80000000;
    self->subclasses = 0;
    self->unk28 = 0;
    self->subclassIndexMap = 0;
    self->unk38 = 0;
    *(long long*)((Struct_140c5cf10_a1*)self)->unk3C = -1;
    self->rootObject = 0;
    self->objectsByClass = 0;
    self->objectsByClassCount = 0;
    self->objectsByClassCapacity = 0x80000000;
    self->objectsByClassMap = 0;
    self->unk68 = 0;
    *(long long*)((Struct_140c5cf10_a1*)self)->unk6C = -1;
    ((void* (*)(void*, unsigned char))hkCachedHashMap_ctor_b5560)(((Struct_140c5cf10_a1*)self)->unk78, v4);
    ((void* (*)(void*, unsigned char))hkCachedHashMap_ctor_b5560)(((Struct_140c5cf10_a1*)self)->unk90, v4);
    self->arraysByClass = 0;
    self->unkB0 = 0;
    self->arraysByClassCapacity = 0x80000000;
    self->arraysByClassMap = 0;
    self->unkC0 = 0;
    *(long long*)((Struct_140c5cf10_a1*)self)->unkC4 = -1;
    return (char*)self;
}
