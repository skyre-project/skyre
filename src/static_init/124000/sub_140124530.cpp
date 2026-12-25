// name: InitGlobalSentinelContainer  // src: GUESS (confidence: low) (zeroes a 16-byte global header, stores a fresh sentinel node in its first qword, returns the global)
// sub_140124530: zero the 16-byte global DAT_14369ae40 (container header), store a freshly allocated sentinel node (sub_140124e50) into its first qword, return &global.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_14369ae40[];
extern "C" void* AllocateTreeHeadNode(void);  // 140124e50
extern "C" void* sub_140124530(void) {
    unsigned long long* p = (unsigned long long*)g_pMapNode;
    unsigned long long z = 0;
    p[0] = z;
    p[1] = z;
    _ReadWriteBarrier();
    p[0] = (unsigned long long)AllocateTreeHeadNode();
    return p;
}
