// name: hkpHavokSnapshot::save  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkBool hkpHavokSnapshot::save(hkpPhysicsData const *,hkStreamWriter *,hkpHavokSnapshot::Options,hkStructureLayout::LayoutRules const *))
// sub_140b97ef0: forwards to sub_140b97f30 with &DAT_143265500 inserted as arg 3; returns arg 1.
#include "types/hkStreamWriter.h"
#include "types/hkpPhysicsData.h"
#include "global_names.h"  // global names
extern "C" char DAT_143265500[];
extern "C" void* hkpHavokSnapshot_saveUnderRootLevel(void*, char*, void*, long long, int, long long);  // 140b97f30

// fwdwidth fix: retail forwards rdx untouched (no 32-bit op) into sub_140b97f30 (mov r15,rdx), which uses it as a 64-bit pointer -- widened from int.
extern "C" void* sub_140b97ef0(hkpPhysicsData* data, hkStreamWriter* dataClass, long long writer, int outputOptions, long long targetLayout) {
    hkpHavokSnapshot_saveUnderRootLevel(data, (char*)dataClass, hkpPhysicsDataClass, writer, outputOptions, targetLayout);
    return data;
}
