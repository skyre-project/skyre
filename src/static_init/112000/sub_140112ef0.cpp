// name: StaticInit_AllocAndFillThreeSlots  // src: GUESS (confidence: low) (allocates 0x48 bytes via sub_14010ec50, stores the same global DAT_14369ad10 into three qwords, retu)
// Allocates 0x48 bytes and fills three qword slots with DAT_14369ad10.
#include "global_names.h"  // global names
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" unsigned long long DAT_14369ad10;

extern "C" void* sub_140112ef0() {
    unsigned long long* p = (unsigned long long*)MemoryManager_AllocAligned_0ec50(0x48);
    p[0] = g_pNode_2;
    p[1] = g_pNode_2;
    p[2] = g_pNode_2;
    return p;
}
