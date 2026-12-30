// name: BSFaceGenKeyframeMultiple::Update  // src: GUESS (confidence: low) (operates on self's timer via SetTimer, walks two keyframe containers accumulating entry times, dispa)
// sub_140422e90: two-pass accumulate over container a3 and a2 with vfunc dispatch; returns 1 on completion.
#include "types/BSFaceGenKeyframeMultiple.h"
#include <windows.h>
struct BSFaceGenKeyframeMultiple;

namespace {
// Struct_140422e90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140422e90_entry {
    unsigned char _pad_0[0xC];
    float duration;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140422e90_entry) == 0x10, "Struct_140422e90_entry layout");
}

namespace {
// Struct_140422e90_containerA2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140422e90_containerA2 {
    void* secondIt;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140422e90_containerA2) == 0x18, "Struct_140422e90_containerA2 layout");
}

extern "C" char BSFaceGenKeyframeMultiple_SetTimer(BSFaceGenKeyframeMultiple* self /* src: GUESS (medium) */, float time /* src: GUESS (low) */);  // 140430870
extern "C" void sub_140426ca0(float time /* src: GUESS (low) */, const void* self /* src: GUESS (medium) */, const void* containerA2 /* src: GUESS (low) */, void* entry /* src: GUESS (medium) */);
extern "C" void BSFaceGenKeyframeList_Insert(float time /* src: GUESS (low) */, const void* self /* src: GUESS (medium) */, void* containerA3 /* src: GUESS (low) */, void* keyframe /* src: GUESS (medium) */);  // 140426df0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140422e90(BSFaceGenKeyframeMultiple* self, Struct_140422e90_containerA2* containerA2 /* src: GUESS (low) */, Struct_140422e90_containerA2* containerA3 /* src: GUESS (low) */) {
    if (!self || !containerA2->count)
        return 0;
    float savedTimer = self->timer;  // src: GUESS (medium)
    float blendTime = -savedTimer;  // src: GUESS (low)
    BSFaceGenKeyframeMultiple_SetTimer(self, 0.0f);
    char** it;  // src: GUESS (low)
    if (containerA3->count)
        it = (char**)containerA3->secondIt;
    else
        it = 0;
    // pass 1: accumulate entry times over containerA3 and notify each entry
    for (;;) {
        unsigned count = containerA3->count;  // src: GUESS (low)
        char** end = count ? (char**)containerA3->secondIt + count : 0;  // src: GUESS (low)
        if (it == end)
            break;
        if (*it) {
            blendTime = blendTime + *(float*)(*it + 0xC);
            sub_140426ca0(blendTime, self, containerA2, *it);  // retail r9 = the entry
        }
        it++;
    }
    BSFaceGenKeyframeMultiple_SetTimer(self, savedTimer);
    char** secondIt;  // src: GUESS (low)
    if (containerA2->count)
        secondIt = (char**)containerA2->secondIt;
    else
        secondIt = 0;
    float accumTime = self->timer;  // src: GUESS (low)
    // pass 2: accumulate over containerA2 and dispatch through each entry's keyframe vfuncs
    for (;;) {
        unsigned count = containerA2->count;  // src: GUESS (low)
        char** end2 = count ? (char**)containerA2->secondIt + count : 0;  // src: GUESS (low)
        if (secondIt == end2)
            break;
        Struct_140422e90_entry* entry = (Struct_140422e90_entry*)*secondIt;  // src: GUESS (medium)
        if (entry) {
            char* keyframe = (char*)(*(void* (**)(char*))(*(char**)entry + 0x28))((char*)entry);  // src: GUESS (low)
            if (keyframe) {
                accumTime = accumTime + entry->duration;
                BSFaceGenKeyframeList_Insert(accumTime, self, containerA3, keyframe);
                (*(void (**)(char*, char*, float, bool, bool))(*(char**)keyframe + 0x18))(keyframe, (char*)entry, 1.0f, true, false);
            }
        }
        secondIt++;
    }
    return 1;
}
