// name: GWaitable::GetDefaultAcquireInterface  // src: GUESS (confidence: medium) (the function static acquire interface, set up at its first use)
#include <intrin.h>
#include "global_names.h"  // global names
#include "tls_block.h"

// sub_140d75f80: thread-local-generation guarded static init returning &off_1420CD890
extern "C" int DAT_143276600;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420cd890[];
extern "C" char DAT_141a2d378[];
extern "C" void sub_1417b1550(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" void* sub_140d75f80(void) {
    char* tls = (char*)__readgsqword(0x58);
    ModuleTlsBlock* blk = (ModuleTlsBlock*)((char**)tls)[(unsigned long long)g_tls_index];
    if (GDefaultAcquireInterface_guard <= blk->initThreadEpoch)
        return g_GDefaultAcquireInterface;
    crt_Init_thread_header(&GDefaultAcquireInterface_guard);
    if (GDefaultAcquireInterface_guard != -1)
        return g_GDefaultAcquireInterface;
    *(void**)g_GDefaultAcquireInterface = DAT_141a2d378;
    crt_atexit((void (*)(void))sub_1417b1550);
    crt_Init_thread_footer(&GDefaultAcquireInterface_guard);
    return g_GDefaultAcquireInterface;
}
