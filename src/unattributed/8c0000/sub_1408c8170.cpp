// name: CombatBehaviorThread::HandleStateTransition  // src: GUESS (confidence: low) (switches on a type tag at +0x14, fetches the TLS thread at slot 0x6a0, and calls Ascend in the fallb)
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1408c8170_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c8170_thread;

// sub_1408c8170: dispatch on object type tag at +0x14; TLS-slot 0x6a0 forwarding
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0: CombatBehaviorThread::Ascend
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" void CombatPath_Update(void* s);  // 1408d8da0
extern "C" unsigned int DAT_14369a278;

extern "C" long long sub_1408c8170(s64* handle /* src: GUESS (low) */) {
    CombatPath_Update((char*)(*handle));
    int typeTag = *(int*)(*handle + 0x14);  // src: GUESS (medium)
    if (typeTag == 5) {
        Opaque_1408c8170_thread* thread = (Opaque_1408c8170_thread*)*(char**)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x6A0);  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(thread, (char*)1);
        CombatBehaviorThread_Ascend(thread);  // Ascend the combat behavior thread
        return 0;
    }
    unsigned int rel = typeTag - 1;  // src: GUESS (low)
    if (rel > 2) {
        CombatBehaviorThread_Ascend(*(char**)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x6A0));
        return 0;
    }
    return rel;
}
