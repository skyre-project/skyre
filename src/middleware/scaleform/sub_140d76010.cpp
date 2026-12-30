// name: GDefaultAcquireInterface::GetDefaultAcquireInterface  // src: GUESS (confidence: medium) (the function static acquire interface, set up at its first use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d76010_tls: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d76010_tls {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
}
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
    if (GDefaultAcquireInterface_guard <= ((Struct_140d76010_tls*)tls)->initThreadEpoch)
        return (void (***)(void))g_GDefaultAcquireInterface;
    crt_Init_thread_header(&GDefaultAcquireInterface_guard);
    if (GDefaultAcquireInterface_guard != -1)
        return (void (***)(void))g_GDefaultAcquireInterface;
    crt_atexit(dtor_1417b1550);
    crt_Init_thread_footer(&GDefaultAcquireInterface_guard);
    return (void (***)(void))g_GDefaultAcquireInterface;
}
