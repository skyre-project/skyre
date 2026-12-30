// name: GetThreadLocalModuleObject  // src: GUESS (confidence: low) (reads TLS slot, module block at +0x6a0, resolves handle at +0x128, tail-calls helper)
// TLS module-block lookup at +0x128: resolve (ptr + off), tail-call sub_1408b4780 if vtbl[+0x30] != 0
#include "types/CombatBehaviorTreeNode.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1408b5680_moduleBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b5680_moduleBlock {
    unsigned char _pad_0[0x128];
    unsigned char contextRef[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408b5680_moduleBlock) == 0x130, "Struct_1408b5680_moduleBlock layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" __int64 CombatBehaviorContextMagic_StopCast(void* p);  // 1408b4780

extern "C" __int64 sub_1408b5680() {
    struct Ref {
        char* p;
        unsigned int off;
        unsigned int hi;
    };
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread block from TLS slot
    Struct_1408b5680_moduleBlock* moduleBlock = (Struct_1408b5680_moduleBlock*)threadBlock->currentThread;  // src: GUESS (medium) module block pointer
    Ref handle = *(Ref*)moduleBlock->contextRef;  // src: GUESS (medium) pointer plus offset pair at +0x128
    CombatBehaviorTreeNode* resolved = 0;  // src: GUESS (medium) resolved object pointer
    if (handle.p)
        resolved = (CombatBehaviorTreeNode*)(*(char**)handle.p + handle.off);
    __int64 firstQword = *(__int64*)resolved;  // src: GUESS (low) first qword of resolved object
    if (*(int*)(*(char**)resolved + 0x30))
        return CombatBehaviorContextMagic_StopCast(resolved);
    return firstQword;  // src: GUESS (low)
}
