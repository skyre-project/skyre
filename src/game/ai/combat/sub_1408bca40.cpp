// name: CombatBehavior::Dispatch  // src: GUESS (confidence: low) (type-tag dispatch ending in Ascend)
extern "C" void CombatPath_Update(void* node /* src: GUESS (low) */);  // 1408d8da0: CombatBehaviorTreeNodeObjectBase::Update
extern "C" void CombatBehaviorThread_SetStatus(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 1408732d0
extern "C" void CombatBehaviorThread_Ascend(void* self);  // 140872fa0: CombatBehaviorThread::Ascend
extern "C" unsigned int DAT_14369a278;
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408bca40_threadBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bca40_threadBlock {
    unsigned char _pad_0[0x6A0];
    char* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408bca40_threadBlock) == 0x6A8, "Struct_1408bca40_threadBlock layout");
}

namespace {
// Struct_1408bca40_objRef_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408bca40_objRef::unk00; class not known)
struct Struct_1408bca40_objRef_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1408bca40_objRef_unk00) == 0x18, "Struct_1408bca40_objRef_unk00 layout");
}

namespace {
// Struct_1408bca40_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bca40_objRef {
    Struct_1408bca40_objRef_unk00* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bca40_objRef) == 0x8, "Struct_1408bca40_objRef layout");
}

// Opaque_1408bca40_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bca40_thread;
// Dispatches on object type tag at +0x14 and tail-calls per-thread handlers.
extern "C" __int64 sub_1408bca40(Struct_1408bca40_objRef* objRef /* src: GUESS (medium) */) {
    CombatPath_Update(objRef->path);
    int typeTag = objRef->path->unk14;  // src: GUESS (high)
    if (typeTag == 5) {
        unsigned int threadIdx = g_tls_index;  // src: GUESS (medium)
        Struct_1408bca40_threadBlock* threadBlock = (Struct_1408bca40_threadBlock*)((char**)__readgsqword(0x58))[threadIdx];  // src: GUESS (medium)
        Opaque_1408bca40_thread* thread = (Opaque_1408bca40_thread*)threadBlock->currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(thread, (char*)1);
        return ((__int64 (*)(char*))CombatBehaviorThread_Ascend)((char*)thread);
    } else {
        unsigned int adjusted = typeTag - 1;  // src: GUESS (low)
        if (adjusted > 2) {
            unsigned int threadIdx = g_tls_index;  // src: GUESS (medium)
            Struct_1408bca40_threadBlock* threadBlock = (Struct_1408bca40_threadBlock*)((char**)__readgsqword(0x58))[threadIdx];  // src: GUESS (medium)
            return ((__int64 (*)(char*))CombatBehaviorThread_Ascend)(threadBlock->currentThread);
        }
        return adjusted;
    }
}
