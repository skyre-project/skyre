// CombatMeleeAimController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMeleeAimController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatMeleeAimController.cpp.
#include "types/CombatMeleeAimController.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_14080db00_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14080db00_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14080db00_tlsBlock) == 0x2A10, "Struct_14080db00_tlsBlock layout");
}
extern "C" unsigned int BSCRC32_Hash(const char* s);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432542c0;
extern "C" unsigned DAT_1432542bc;
extern "C" char str_141944660[];

// sub_14080db00  name: CombatMeleeAimController::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMeleeAimController@@UBEIXZ, matched by vtable slot 0x2 of CombatMeleeAimController)
// sub_14080db00: TLS-slot-gated one-time init returning cached id for "CombatMeleeAimController".
unsigned CombatMeleeAimController::GetObjectType_14080db00() {
    SKD_FN(14080db00);
    try {
        char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        // Per-thread block for this TLS slot; holds the thread's cached init state.
        Struct_14080db00_tlsBlock* tlsBlock = (Struct_14080db00_tlsBlock*)*(char**)(tlsBase + (unsigned __int64)g_tls_index * 8);  // src: GUESS (medium)
        // Fast path: the per-thread counter has already reached the shared guard value, so the cached id is valid.
        if (CombatMeleeAimController_GetObjectType_0db00_guard <= tlsBlock->initThreadEpoch)
            return CombatMeleeAimController_GetObjectType_0db00_static_int;
        crt_Init_thread_header(&CombatMeleeAimController_GetObjectType_0db00_guard);
        if (CombatMeleeAimController_GetObjectType_0db00_guard != -1)
            return CombatMeleeAimController_GetObjectType_0db00_static_int;
        CombatMeleeAimController_GetObjectType_0db00_static_int = BSCRC32_Hash(str_CombatMeleeAimController);
        crt_Init_thread_footer(&CombatMeleeAimController_GetObjectType_0db00_guard);
        return CombatMeleeAimController_GetObjectType_0db00_static_int;
    } catch (...) {
        throw;
    }
}
