// name: CombatBehavior::UpdateState  // src: GUESS (confidence: low) (switches on owner state +0x14, fetches the TLS combat thread, and calls Ascend on the non-matching p)
// sub_14088e030: dispatch on object state (+0x14) via TLS slot +0x6a0; calls 1408d8da0 first.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14088e030_owner_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14088e030_owner::unk00; class not known)
struct Struct_14088e030_owner_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_14088e030_owner_unk00) == 0x18, "Struct_14088e030_owner_unk00 layout");
}

namespace {
// Struct_14088e030_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088e030_owner {
    Struct_14088e030_owner_unk00* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088e030_owner) == 0x8, "Struct_14088e030_owner layout");
}

// Opaque_14088e030_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088e030_thread;

extern "C" unsigned int DAT_14369a278;

extern "C" void CombatBehaviorThread_Ascend(void* thread /* src: GUESS (medium) */);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* thread /* src: GUESS (low) */, void* flag /* src: GUESS (low) */);  // 1408732d0
extern "C" void CombatPath_Update(void* owner /* src: GUESS (low) */);  // 1408d8da0

extern "C" void sub_14088e030(Struct_14088e030_owner* owner /* src: GUESS (medium) */) {
    CombatPath_Update(owner->path);
    int state = owner->path->unk14;  // src: GUESS (medium)
    if (state == 5) {
        // TLS slot lookup: per-thread combat context at +0x6a0
        Opaque_14088e030_thread* thread = (Opaque_14088e030_thread*)*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(thread, (char*)1);
        CombatBehaviorThread_Ascend(thread);
        return;
    }
    unsigned int idx = state - 1;  // src: GUESS (low)
    if (idx > 2) {
        CombatBehaviorThread_Ascend(*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0));
    }
}
