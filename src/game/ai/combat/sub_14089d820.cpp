// name: GetCombatPathDestinationRefID  // src: GUESS (confidence: medium) (TLS-guarded lazy cache of a unsigned ID from a fixed string lookup "CombatPathDestinationRef")
// sub_14089d820: TLS-guarded lazy init of DAT_143254b30 ("CombatPathDestinationRef" lookup); returns cached dword.
#include <intrin.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143254b34;
extern "C" unsigned DAT_143254b30;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned sub_14089d820() {
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) TLS index of this module's slot
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) per-thread data block
        // Fast path: cached value is valid for this thread's generation.
        if (GetCombatPathDestinationRefID_guard <= tlsBlock->initThreadEpoch)
            return GetCombatPathDestinationRefID_static_int;
        crt_Init_thread_header(&GetCombatPathDestinationRefID_guard);
        if (GetCombatPathDestinationRefID_guard != -1)
            return GetCombatPathDestinationRefID_static_int;
        GetCombatPathDestinationRefID_static_int = BSCRC32_Hash("CombatPathDestinationRef");
        crt_Init_thread_footer(&GetCombatPathDestinationRefID_guard);
        return GetCombatPathDestinationRefID_static_int;
    } catch (...) {
        throw;
    }
}
