// name: GetCombatPathDestinationRefID  // src: GUESS (confidence: medium) (TLS-guarded lazy cache of a unsigned ID from a fixed string lookup "CombatPathDestinationRef")
// sub_14089d820: TLS-guarded lazy init of DAT_143254b30 ("CombatPathDestinationRef" lookup); returns cached dword.
#include <intrin.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143254b34;
extern "C" unsigned DAT_143254b30;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned sub_14089d820() throw(...) {
    // src: GUESS (medium) TLS index of this module's slot
    // src: GUESS (medium) per-thread data block
    static unsigned id = BSCRC32_Hash("CombatPathDestinationRef");
    return id;
}
