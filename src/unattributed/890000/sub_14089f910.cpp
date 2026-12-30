// name: CombatBehaviorThread::DispatchBehaviorKind  // src: GUESS (confidence: low) (switches on a kind field, calls CombatBehaviorThread::Ascend on TLS object, returns kind index)
// Dispatches on *(*a1 + 0x14) after calling sub_1408d8da0; uses the TLS object at +0x6A0.
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14089f910_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14089f910_obj;

namespace {
// Struct_14089f910_handler_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14089f910_handler::unk00; class not known)
struct Struct_14089f910_handler_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_14089f910_handler_unk00) == 0x18, "Struct_14089f910_handler_unk00 layout");
}

namespace {
// Struct_14089f910_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089f910_handler {
    Struct_14089f910_handler_unk00* combatPath;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089f910_handler) == 0x8, "Struct_14089f910_handler layout");
}

extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" void CombatPath_Update(void* s);  // 1408d8da0
extern "C" unsigned int DAT_14369a278;

namespace {
// Per-thread object lookup via the TLS slot table (gs:[0x58]).
__forceinline char* TlsObj() {
    char** arr = (char**)__readgsqword(0x58);  // src: GUESS (medium)
    return *(char**)(arr[g_tls_index] + 0x6A0);
}
}

extern "C" long long sub_14089f910(Struct_14089f910_handler* handler /* src: GUESS (low) */) {
    CombatPath_Update(handler->combatPath);
    int kind = handler->combatPath->unk14;  // src: GUESS (medium)
    if (kind == 5) {
        Opaque_14089f910_obj* obj = (Opaque_14089f910_obj*)TlsObj();  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(obj, (char*)1);
        CombatBehaviorThread_Ascend(obj);
        return 0;
    }
    unsigned int idx = kind - 1;  // src: GUESS (low)
    if (idx > 2) {
        CombatBehaviorThread_Ascend(TlsObj());
        return 0;
    }
    return idx;
}
