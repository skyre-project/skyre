#include <string.h>
// name: ResetSlotRecord  // src: GUESS (confidence: low) (zeroes 12-byte record at index slot-6, calls sub_14078ea70, bumps per-index counter at +0xe0)
#include <windows.h>
#include "skd_ints.h"

extern "C" void ComputeDistanceAttenuation(void*, unsigned int);  // 14078ea70

namespace {
struct SkillEntry_14078e200 {
    float level;      // 00
    float progress;   // 04
    float threshold;  // 08
};
struct SkillData_14078e200 {
    unsigned long long unk00;          // 00
    SkillEntry_14078e200 entries[18];  // 08
    unsigned int resetCounts[18];      // E0
};
}

// Resets a 12-byte slot record (index slot-6), calls sub_14078ea70, bumps a per-index counter.
// body: MUDCRAB (skyrim_shared/actors/SkillRecords_78e200.cpp)
extern "C" void sub_14078e200(char** owner /* src: GUESS (low) */, int slot /* src: GUESS (medium) */) {
    const unsigned index = slot - 6;
    memset(&(*(SkillData_14078e200**)owner)->entries[index], 0, sizeof(SkillEntry_14078e200));
    ComputeDistanceAttenuation(owner, index);
    ++(*(SkillData_14078e200**)owner)->resetCounts[index];
}
