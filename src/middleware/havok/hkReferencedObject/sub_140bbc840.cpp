// name: hkaMirroredAnimation::createMirroredBinding  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.222, 2 matched callees agree; declared hkaAnimationBinding * hkaMirroredAnimation::createMirroredBinding(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkaAnimation.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bbc840_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbc840_a1 {
    unsigned char _pad_0[0x30];
    unsigned short unk30;  // 30
};
static_assert(sizeof(Struct_140bbc840_a1) == 0x32, "Struct_140bbc840_a1 layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char vtbl_141a04fb0[];
extern "C" char DAT_1420bce08[];

extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void hkStringPtr_ctor_a76c0(void*);  // 140aa76c0
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" void hkArrayUtil_reserve(void*, void*, unsigned, int);  // 140aa36f0
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void*, void*);  // 140aa66b0
extern "C" void hkMapBase_dtor(void*);  // 140aa6510
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_get(void*, long long, void*);  // 140aa6820
extern "C" void hkaMirroredAnimation_MapTracksToBones(void*, hkaAnimation*, void*, void*);  // 140bbd390

namespace {
struct Rec {
    long long p;
    int n;
    unsigned cap;
};
typedef void* (*AllocFn)(void*, unsigned);
}

struct Opaque_140bbc840_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkaAnimationBinding* sub_140bbc840(Struct_140bbc840_a1* self, hkaAnimationBinding* animationBinding, Opaque_140bbc840_a3* mirroredSkeleton /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkaAnimationBinding* result = (hkaAnimationBinding*)((AllocFn)(*(void***)mm)[1])(mm, 0x48);
    *(unsigned int*)&result->memSizeAndFlags = 0x1ffff;
    *(void**)result = vtbl_141a04fb0;
    hkStringPtr_ctor_a76c0(&result->originalSkeletonName);
    unsigned index = 0;
    result->animation = 0;
    result->transformTrackToBoneIndices.data = 0;
    result->transformTrackToBoneIndices.size = 0;
    result->transformTrackToBoneIndices.capacityAndFlags = 0x80000000;
    result->floatTrackToFloatSlotIndices.data = 0;
    result->floatTrackToFloatSlotIndices.size = 0;
    result->floatTrackToFloatSlotIndices.capacityAndFlags = 0x80000000;
    result->blendHint = 0;
    hkaAnimation* animation = animationBinding->animation;
    if (animation)
        animation->AddReference();
    hkaAnimation* reloadedAnimation = result->animation;
    if (reloadedAnimation)
        hkReferencedObject_RemoveReference(reloadedAnimation);
    result->animation = animationBinding->animation;
    Rec trackMap;
    trackMap.p = 0;
    trackMap.n = 0;
    trackMap.cap = 0xffffffffu;
    hkaMirroredAnimation_MapTracksToBones(self, animationBinding->animation, mirroredSkeleton, &trackMap);
    if ((trackMap.n & 0x7fffffffu) > 0) {
        int size = animationBinding->transformTrackToBoneIndices.size;
        short unk30 = self->unk30;
        int curSize = animationBinding->animation->numberOfTransformTracks;
        if (size > curSize)
            curSize = size;
        short mirroredBone = unk30 + 1;
        int capacity = result->transformTrackToBoneIndices.capacityAndFlags & 0x3fffffff;
        if (capacity < curSize) {
            int doubledCapacity = 2 * capacity;
            unsigned newCap = curSize;
            if (curSize < doubledCapacity)
                newCap = doubledCapacity;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &result->transformTrackToBoneIndices, newCap, 2);
        }
        result->floatTrackToFloatSlotIndices.size = 0;
        if (curSize) {
            long long boneIdx;
            do {
                bool isMissing = hkMapBase_unsigned_long_long_unsigned_long_long_get(&trackMap, (int)index, &boneIdx) == 0;
                int capacityAndFlags = result->transformTrackToBoneIndices.capacityAndFlags;
                if (isMissing) {
                    if (result->transformTrackToBoneIndices.size == (capacityAndFlags & 0x3fffffff))
                        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &result->transformTrackToBoneIndices, 2);
                    ((short*)result->transformTrackToBoneIndices.data)[result->transformTrackToBoneIndices.size] = boneIdx;
                } else {
                    if (result->transformTrackToBoneIndices.size == (capacityAndFlags & 0x3fffffff))
                        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &result->transformTrackToBoneIndices, 2);
                    ((short*)result->transformTrackToBoneIndices.data)[result->transformTrackToBoneIndices.size] = mirroredBone;
                }
                ++result->transformTrackToBoneIndices.size;
                ++index;
            } while (index < (unsigned)curSize);
        }
    }
    hkMapBase_clearAndDeallocate_a66b0(&trackMap, hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&trackMap);
    return result;
}
