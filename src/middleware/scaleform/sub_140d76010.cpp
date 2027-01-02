// name: GDefaultAcquireInterface::GetDefaultAcquireInterface  // src: GUESS (confidence: medium) (the function static acquire interface, set up at its first use)
#include <intrin.h>
#include "global_names.h"  // global names
#include "tls_block.h"

extern "C" int DAT_14369a278;
extern "C" int DAT_143276600;
extern "C" char DAT_1420cd890[];
extern "C" void dtor_1417b1550(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void (***sub_140d76010(void))(void) {
    unsigned idx = g_tls_index;
    char* tls = ((char**)__readgsqword(0x58))[idx];
    if (GDefaultAcquireInterface_guard <= ((ModuleTlsBlock*)tls)->initThreadEpoch)
        return (void (***)(void))g_GDefaultAcquireInterface;
    crt_Init_thread_header(&GDefaultAcquireInterface_guard);
    if (GDefaultAcquireInterface_guard != -1)
        return (void (***)(void))g_GDefaultAcquireInterface;
    crt_atexit(dtor_1417b1550);
    crt_Init_thread_footer(&GDefaultAcquireInterface_guard);
    return (void (***)(void))g_GDefaultAcquireInterface;
}
