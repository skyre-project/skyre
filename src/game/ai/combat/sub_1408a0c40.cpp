// name: CombatBehaviorThread::ProcessAscendRequest  // src: GUESS (confidence: low) (dispatches on type code at +0x14, code 5 calls the Ascend callee on the TLS combat thread)
// Dispatches on object type code at +0x14: code 5 calls sub_1408732d0 then sub_140872fa0 on the TLS slot +0x6A0; codes 1-3 return code-1; others call sub_140872fa0 on the TLS slot.
extern "C" unsigned int DAT_14369a278;
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" void CombatPath_Update(void* s);  // 1408d8da0
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408a0c40_handle_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408a0c40_handle::unk00; class not known)
struct Struct_1408a0c40_handle_unk00 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1408a0c40_handle_unk00) == 0x18, "Struct_1408a0c40_handle_unk00 layout");
}

namespace {
// Struct_1408a0c40_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a0c40_handle {
    Struct_1408a0c40_handle_unk00* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a0c40_handle) == 0x8, "Struct_1408a0c40_handle layout");
}

// Opaque_1408a0c40_combatThread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a0c40_combatThread;

extern "C" long long sub_1408a0c40(Struct_1408a0c40_handle* handle /* src: GUESS (low) */) {
    CombatPath_Update(handle->path);
    unsigned int typeCode = handle->path->unk14;  // src: GUESS (high)
    if (typeCode == 5) {
        // Code 5: refresh the thread's state, then ascend.
        Opaque_1408a0c40_combatThread* combatThread = (Opaque_1408a0c40_combatThread*)*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6A0);  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(combatThread, (char*)1);
        CombatBehaviorThread_Ascend(combatThread);
        return 0;
    }
    unsigned int typeIndex = typeCode - 1;  // src: GUESS (medium)
    if (typeIndex > 2) {
        CombatBehaviorThread_Ascend(*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6A0));
        return 0;
    }
    return typeIndex;
}
