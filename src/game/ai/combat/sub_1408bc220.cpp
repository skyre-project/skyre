#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408bc220_owner_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408bc220_owner::unk00; class not known)
struct Struct_1408bc220_owner_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1408bc220_owner_unk00) == 0x18, "Struct_1408bc220_owner_unk00 layout");
}

namespace {
// Struct_1408bc220_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc220_owner {
    Struct_1408bc220_owner_unk00* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bc220_owner) == 0x8, "Struct_1408bc220_owner layout");
}

// Opaque_1408bc220_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bc220_thread;
// sub_1408bc220  name: CombatDispatch::OnObjectType  // src: GUESS (confidence: low) (dispatch on +0x14 type code)
extern "C" unsigned int DAT_14369a278;
extern "C" void CombatBehaviorThread_Ascend(void* thread /* src: GUESS (medium) */);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* thread /* src: GUESS (medium) */, void* flag /* src: GUESS (low) */);  // 1408732d0
extern "C" void CombatPath_Update(void* obj /* src: GUESS (medium) */);  // 1408d8da0
// Dispatch on object type at +0x14: type 5 notifies the combat thread, otherwise the thread is notified only when the type is outside 1..3.
extern "C" __declspec(thread) void* tls_currentThread;  // the CombatBehaviorThread that runs on this thread

// body: MUDCRAB (unmapped/support/FreeFunction_8bc220.cpp)
extern "C" void sub_1408bc220(Struct_1408bc220_owner* owner /* src: GUESS (low) */) {
    CombatPath_Update(owner->path);
    int objType = owner->path->unk14;  // src: GUESS (medium)
    if (objType == 5) {
        // Thread-local slot holds the combat behaviour thread at +0x6a0.
        Opaque_1408bc220_thread* thread = (Opaque_1408bc220_thread*)(char*)tls_currentThread;  // src: GUESS (medium)
        ((void (*)(void*, bool))CombatBehaviorThread_SetStatus)(thread, true);
        CombatBehaviorThread_Ascend(thread);
        return;
    }
    unsigned int rangeIdx = objType - 1;  // src: GUESS (low)
    if (rangeIdx > 2)
        CombatBehaviorThread_Ascend((char*)tls_currentThread);
}
