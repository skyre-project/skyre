// name: InitGlobalContainerHeader  // src: GUESS (confidence: low) (zeroes a 16-byte global, stores a fresh sentinel node in its first qword, returns the global; static)
// sub_140114200: zero the 16-byte global DAT_14369ad38 (container header), store a freshly allocated sentinel node (sub_1401150f0) into its first qword, return &global.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_14369ad38[];
extern "C" void* CreateSentinelListNode(void);  // 1401150f0
extern "C" void* sub_140114200(void) {
    unsigned long long* p = (unsigned long long*)g_pNode_3;
    unsigned long long z = 0;
    p[0] = z;
    p[1] = z;
    _ReadWriteBarrier();
    p[0] = (unsigned long long)CreateSentinelListNode();
    return p;
}
