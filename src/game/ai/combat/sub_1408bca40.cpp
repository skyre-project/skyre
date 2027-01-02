// name: CombatBehavior::Dispatch  // src: GUESS (confidence: low) (type-tag dispatch ending in Ascend)
extern "C" void CombatPath_Update(void* node /* src: GUESS (low) */);  // 1408d8da0: CombatBehaviorTreeNodeObjectBase::Update
extern "C" void CombatBehaviorThread_SetStatus(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 1408732d0
extern "C" void CombatBehaviorThread_Ascend(void* self);  // 140872fa0: CombatBehaviorThread::Ascend
extern "C" unsigned int DAT_14369a278;
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/CombatPath.h"
#include "tls_block.h"

namespace {
// Struct_1408bca40_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bca40_objRef {
    CombatPath* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bca40_objRef) == 0x8, "Struct_1408bca40_objRef layout");
}

// Opaque_1408bca40_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bca40_thread;
// Dispatches on object type tag at +0x14 and tail-calls per-thread handlers.
extern "C" __int64 sub_1408bca40(Struct_1408bca40_objRef* objRef /* src: GUESS (medium) */) {
    CombatPath_Update(objRef->path);
    int typeTag = objRef->path->state;  // src: GUESS (high)
    if (typeTag == 5) {
        unsigned int threadIdx = g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[threadIdx];  // src: GUESS (medium)
        Opaque_1408bca40_thread* thread = (Opaque_1408bca40_thread*)threadBlock->currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(thread, (char*)1);
        return ((__int64 (*)(char*))CombatBehaviorThread_Ascend)((char*)thread);
    } else {
        unsigned int adjusted = typeTag - 1;  // src: GUESS (low)
        if (adjusted > 2) {
            unsigned int threadIdx = g_tls_index;  // src: GUESS (medium)
            ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[threadIdx];  // src: GUESS (medium)
            return ((__int64 (*)(char*))CombatBehaviorThread_Ascend)((char *)threadBlock->currentThread);
        }
        return adjusted;
    }
}
