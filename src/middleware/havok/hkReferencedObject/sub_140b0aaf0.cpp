// name: hkbFootIkModifier::hkbFootIkModifier  // src: LE_MAP (??0hkbFootIkModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbFootIkModifier,hkbModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs hkbFootIkModifier from a source modifier: base ctor, field defaults, array resize/copy, member copy.
#include "types/hkbFootIkModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e0558[];
extern "C" char DAT_1419ba810[];
extern "C" char DAT_1420bce08[];

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void sub_140b0f6f0(void* a, void* b);
extern "C" void hkbFootIkModifier_Leg_assign(void* a, void* b);  // 140b0f5d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b0aaf0(hkbFootIkModifier* footIkModifier /* src: GUESS (medium) */, char* mod /* name src: FO4_PDB */) {
    hkbFootIkModifier* self = footIkModifier;
    hkbFootIkModifier* src = (hkbFootIkModifier*)mod;
    hkbNode_ctor((void**)footIkModifier, mod);
    void** unk80 = (void**)(unsigned long long*)&footIkModifier->legs.data;
    (*(void**)footIkModifier) = hkbModifier_vftable;
    *(char*)&footIkModifier->enable = src->enable;
    (*(void**)footIkModifier) = hkbFootIkModifier_vftable;
    *(unsigned int*)&footIkModifier->gains.onOffGain = 0x3E4CCCCD;
    *(unsigned int*)&footIkModifier->gains.groundAscendingGain = 0x3F800000;
    *(unsigned int*)&footIkModifier->gains.groundDescendingGain = 0x3F800000;
    *(unsigned int*)&footIkModifier->gains.footPlantedGain = 0x3F800000;
    *(unsigned int*)&footIkModifier->gains.footRaisedGain = 0x3F800000;
    *(unsigned long long*)&footIkModifier->gains.footUnlockGain = 0x3F800000ULL;
    *(unsigned long long*)&footIkModifier->gains.errorUpDownBias = 0x3F800000ULL;
    *(unsigned long long*)&footIkModifier->gains.hipOrientationGain = 0;
    *(unsigned int*)&footIkModifier->gains.ankleOrientationGain = 0x3F000000;
    *(unsigned long long*)&footIkModifier->legs.data = 0;
    footIkModifier->legs.size = 0;
    *(unsigned int*)&footIkModifier->legs.capacityAndFlags = 0x80000000;
    *(__m128*)(unsigned char*)&footIkModifier->alignWithGroundRotation = *(__m128*)kVec4_0_0_0_1_copy3;
    *(unsigned long long*)&footIkModifier->internalLegData.data = 0;
    *(unsigned int*)&footIkModifier->internalLegData.size = 0;
    *(unsigned int*)&footIkModifier->internalLegData.capacityAndFlags = 0x80000000;
    *(unsigned int*)&footIkModifier->prevIsFootIkEnabled = 0;
    *(char*)&footIkModifier->isSetUp = 0;
    *(unsigned int*)&footIkModifier->timeStep = 0;
    _mm_storeu_ps((float*)(unsigned int*)&footIkModifier->gains.onOffGain, _mm_loadu_ps((float*)&src->gains));
    _mm_storeu_ps((float*)(unsigned int*)&footIkModifier->gains.footRaisedGain, _mm_loadu_ps(&src->gains.footRaisedGain));
    _mm_storeu_ps(&footIkModifier->gains.alignWorldFromModelGain, _mm_loadu_ps(&src->gains.alignWorldFromModelGain));

    int size = src->legs.size;
    int unk88 = footIkModifier->legs.size;
    int curSize = size;
    if (size > unk88)
        curSize = unk88;
    int capacity = (int)(unsigned int)footIkModifier->legs.capacityAndFlags & 0x3FFFFFFF;
    if (capacity < size) {
        int doubledCapacity = 2 * capacity;
        int newCapacity = size;
        if (size < doubledCapacity)
            newCapacity = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (unsigned long long*)&footIkModifier->legs.data, newCapacity, 0xA0);
    }
    int lastRemovedLeg = unk88 - size - 1;
    long long remaining = lastRemovedLeg;
    if (lastRemovedLeg >= 0) {
        char* cursor = (char*)(*unk80) + 0xA0LL * size + 0xA0LL * lastRemovedLeg + 0x68;
        do {
            if (*(void**)cursor)
                hkReferencedObject_RemoveReference(*(void**)cursor);
            *(void**)cursor = 0;
            cursor -= 0xA0;
            --remaining;
        } while (remaining >= 0);
    }
    char* srcCursor = (char*)*unk80;
    if (curSize > 0) {
        long long internalOffset = (long long)src->legs.data - (long long)srcCursor;
        unsigned long long copiesLeft = (unsigned)curSize;
        do {
            sub_140b0f6f0(srcCursor, (char*)(internalOffset + (long long)srcCursor));
            srcCursor += 0xA0;
            --copiesLeft;
        } while (copiesLeft);
    }
    char* legCursor = (char*)(0xA0LL * curSize) + (long long)(*unk80);
    if (size - curSize > 0) {
        long long legOffset = (long long)src->legs.data - (long long)(*unk80);
        unsigned long long newLegsLeft = (unsigned)(size - curSize);
        do {
            if (legCursor)
                hkbFootIkModifier_Leg_assign(legCursor, (char*)(legOffset + (long long)legCursor));
            legCursor += 0xA0;
            --newLegsLeft;
        } while (newLegsLeft);
    }
    footIkModifier->legs.size = size;
    hkString_memCpy((char*)(unsigned char*)&footIkModifier->raycastDistanceUp, (char*)&src->raycastDistanceUp, (char*)0x48);
    return footIkModifier;
}
