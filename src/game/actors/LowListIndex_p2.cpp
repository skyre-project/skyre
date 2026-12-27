// LowListIndex: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LowListIndex.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with LowListIndex.cpp.
#include "types/LowListIndex.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
extern "C" long long BSPrecisionTimer_GetTimer(long long);
extern "C" char DAT_14324e9a0[];
extern "C" char DAT_14324e9a8[];
extern "C" char DAT_14324e9c4[];
extern "C" char DAT_14324e9bc[];
extern "C" char DAT_14324e9b8[];
extern "C" char DAT_143245519[];
extern "C" char DAT_14324e9c8[];
extern "C" char DAT_143245510[];
extern "C" char DAT_143245514[];
extern "C" char DAT_14324e9c0[];
extern "C" char DAT_143245518[];
extern "C" char DAT_1420ccad4[];

// sub_14078b450  name: LowListIndex::LowListIndex  // src: FO4_PDB (??0LowListIndex@@QEAA@MM_NMI@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 13.7)
// body: MUDCRAB (skyrim/ai/LowActorUpdate78b450.cpp)
long long LowListIndex::Construct_14078b450(float elapsed /* src: GUESS (low) */, float valueA /* src: GUESS (low) */, char flag /* src: GUESS (low) */, float valueB /* src: GUESS (low) */, unsigned int maxIndex /* src: GUESS (medium) */) {
    SKD_FN(14078b450);
    long long ctx /* src: GUESS (medium) */ = (long long)this;
    long long token = BSPrecisionTimer_GetTimer(ctx);  // src: GUESS (low)
    *(long long*)LowListIndex_Timer = token;
    *(long long*)g_ProcessLists_qword = *(float*)BSPrecisionTimer_fFrequencyMS * elapsed;
    _InterlockedIncrement((volatile long*)BSTAtomicValue_unsigned_int_LowListIndex_Active);
    unsigned int index = *(unsigned int*)g_ProcessLists_qword_2;  // src: GUESS (medium)
    index = index >= maxIndex ? 0 : index;  // wrap the index back to start
    *(unsigned int*)BSTWrappingIndex_unsigned_int_LowListIndex_Wrapper = 0;
    *(char*)LowListIndex_bTimeout = 0;
    *(unsigned int*)g_ProcessLists_qword_2 = index;
    *(float*)g_ProcessLists_float = valueA;
    *(float*)g_ProcessLists_float_2 = valueB;
    *(unsigned int*)g_ProcessLists_UpdateNonHighActors_int = maxIndex;
    *(char*)g_ProcessLists_flag = flag;
    SetEvent(*(void**)LowListIndex_StartEvent);
    return ctx;  // src: GUESS (low)
}
