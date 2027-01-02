// name: GetThreadLocalFormCache  // src: GUESS (confidence: low) (reads TLS block via gs:0x58, once-init guard, atexit-registered destructor)
// Lazy thread-local slot accessor for BaseExtraList::GetExtraByType result, with _Init_thread once-init on the static guard.
#include "types/ExtraBiped.h"
#include "tls_block.h"
#include <intrin.h>
#include "types/BaseExtraList.h"
#include "global_names.h"  // global names

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BipedAnim_ReleaseSharedInstance(void);  // 14173dca0
extern "C" char DAT_14219e560[];
extern "C" int DAT_14219e568;
extern "C" unsigned int DAT_14369a278;

extern "C" long long* sub_1401643c0(BaseExtraList* ctx /* src: GUESS (low) */) {
    ExtraBiped* slot = (ExtraBiped*)ctx->GetExtraByType(0x11);  // src: GUESS (medium)
    if (slot)
        return (long long*)&slot->biped;
    // Thread-local block for the current thread, indexed by the TLS slot id.
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((long long*)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (GetThreadLocalFormCache_guard <= tlsData->initThreadEpoch)
        return (long long*)g_GetThreadLocalFormCache_data;
    // One-time init guard: run the initializer only once.
    crt_Init_thread_header(&GetThreadLocalFormCache_guard);
    if (GetThreadLocalFormCache_guard != -1)
        return (long long*)g_GetThreadLocalFormCache_data;
    crt_atexit(BipedAnim_ReleaseSharedInstance);
    crt_Init_thread_footer(&GetThreadLocalFormCache_guard);
    return (long long*)g_GetThreadLocalFormCache_data;
}
