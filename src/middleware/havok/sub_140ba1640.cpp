// name: hkpCharacterProxy::addEntityOrPhantom  // src: HAVOK_SDK (similar code, object vote 0.786, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCharacterProxy::addEntityOrPhantom(hkpCollidable const *,hkArray<hkpRigidBody *,hkContainerHeapAllocator> &,hkArray<hkpPhantom *,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba1640: append resolved pointers from a2 into arrays a3/a4 (if absent), then dispatch helpers.
#include "types/hkpCollidable.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba1640_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba1640_a1 {
    unsigned char _pad_0[0x10];
    unsigned char entityListener[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char phantomListener[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba1640_a1) == 0x20, "Struct_140ba1640_a1 layout");
}

namespace {
// Struct_140ba1640_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba1640_a2 {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
    unsigned char _pad_21[0x7];
    char unk28;  // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140ba1640_a2) == 0x30, "Struct_140ba1640_a2 layout");
}

struct ArrData {
    void** data;
    int count;
    unsigned flags;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkpEntity_addEntityListener(char* self, void* p);  // 140b4abb0
extern "C" long long hkpPhantom_addPhantomListener(void* a, void* b);  // 140b6f5c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ba1640(Struct_140ba1640_a1* self, hkpCollidable* collidable, ArrData* bodies, ArrData* phantoms) {
    long long result = (unsigned char)(char)collidable->broadPhaseHandle.type;
    char* unk18 = 0;
    char* owner;
    char* phantomPtr;
    if (result == 1)
        owner = (char*)collidable + (signed char)collidable->ownerOffset;
    else
        owner = 0;
    if (result == 2)
        phantomPtr = (char*)collidable + (signed char)collidable->ownerOffset;
    else
        phantomPtr = 0;
    if (owner) {
        int n = bodies->count;
        if (n > 0) {
            void** p = bodies->data;
            int i = 0;
            while (*p != owner) {
                ++i;
                ++p;
                if (i >= n) goto insert1;
            }
            goto after1;
        }
    insert1:
        if (n == (int)(bodies->flags & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, bodies, 8);
        bodies->data[bodies->count++] = owner;
        hkpEntity_addEntityListener(owner, self ? (char*)&self->entityListener : 0);
    after1:;
    }
    if (phantomPtr) {
        int n = phantoms->count;
        if (n > 0) {
            void** p = phantoms->data;
            int i = 0;
            while (*p != phantomPtr) {
                ++i;
                ++p;
                if (i >= n) goto insert2;
            }
            return result;
        }
    insert2:
        if (n == (int)(phantoms->flags & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, phantoms, 8);
        phantoms->data[phantoms->count++] = phantomPtr;
        if (self) unk18 = (char*)&self->phantomListener;
        return hkpPhantom_addPhantomListener(phantomPtr, unk18);
    }
    return result;
}
