// hkbPoseMatchingGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbPoseMatchingGenerator.h
#include "types/hkbPoseMatchingGenerator.h"
#include <stdint.h>
#include "global_names.h"
extern "C" void hkbBlenderGenerator_ctor(void* a, void* b);  // 140b01500
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char DAT_1419de8b0[];
struct Opaque_140b048e0_a2;

// sub_140b04210  name: hkbPoseMatchingGenerator::hkbPoseMatchingGenerator  // src: EXE (RTTI hkbPoseMatchingGenerator; stores its vtable into this last (constructor), in no vtable slot)
// hkbPoseMatchingGenerator copy-style ctor: base init, vptr store, zero fields, copy 0x31 bytes at +0xA0.
char* hkbPoseMatchingGenerator::ctor(hkbPoseMatchingGenerator* gen /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    SKD_FN(140b04210);
    hkbBlenderGenerator_ctor(this, gen);
    *(long long*)&this->currentMatch = -1;
    *(void**)this = hkbPoseMatchingGenerator_vftable;
    *(long long*)&this->timeSinceBetterMatch = 0;
    this->resetCurrentMatchLocalTime = 0;
    this->poseMatchingUtility = 0;
    hkString_memCpy((char*)&this->worldFromModelRotation, (char*)&gen->worldFromModelRotation, (char*)(size_t)0x31);
    return (char*)this;
}

// sub_140b048e0  name: hkbPoseMatchingGenerator::handleEvent  // src: LE_MAP (?handleEvent@hkbPoseMatchingGenerator@@UAEXABVhkbContext@@VhkbEvent@@@Z, matched by vtable slot 0x6 of hkbPoseMatchingGenerator)
// sub_140b048e0: updates boolean state flags at +0xD0/+0xE4 when *a3 matches +0xC0 or +0xC4
void hkbPoseMatchingGenerator::handleEvent_140b048e0(void* context__p, const uint32_t* event /* src: GUESS (medium) */) {
    SKD_FN(140b048e0);
    Opaque_140b048e0_a2* context = (Opaque_140b048e0_a2*)context__p;
    (void)context;
    uint32_t val = *event;
    if (val == (const uint32_t)this->startPlayingEventId) {
        this->mode = 1;
    } else if (val == (const uint32_t)this->startMatchingEventId) {
        this->resetCurrentMatchLocalTime = 1;
        this->mode = 0;
    }
}
