// name: InitGlobalListHead  // src: GUESS (confidence: low) (zeroes a 16-byte global header, stores a sentinel node pointer in the first qword, returns the globa)
// sub_1401107f0: zero the 16-byte global DAT_14369ad10 (container header), store a freshly allocated sentinel node (sub_140111580) into its first qword, return &global.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_14369ad10[];
extern "C" void* std_Tree_Buyheadnode(void);  // 140111580
extern "C" void* sub_1401107f0(void) {
    unsigned long long* p = (unsigned long long*)g_pNode_2;
    unsigned long long z = 0;
    p[0] = z;
    p[1] = z;
    _ReadWriteBarrier();
    p[0] = (unsigned long long)std_Tree_Buyheadnode();
    return p;
}
