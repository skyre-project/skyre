// name: GetStaticTableInstance  // src: GUESS (confidence: low) (TLS-generation guarded lazy init, zeroes 0x1820-byte table, registers atexit cleanup, returns static)
// sub_1407d77b0: TLS-generation-guarded lazy init of static table at 0x143250850; returns its address.
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void BSTHashMap_Clear_On_9fdb0(void);  // 14179fdb0

extern "C" char DAT_143250850[];
extern "C" char DAT_143250858[];
extern "C" int DAT_143252078;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long long DAT_14325085c;
extern "C" unsigned int DAT_143250864;
extern "C" void* DAT_143250868;
extern "C" long long DAT_143252070;
extern "C" char DAT_1420b8ae8[];

extern "C" void* sub_1407d77b0() {
    // Per-thread block indexed by a TLS slot; its generation counter at +0x2a08 is checked against the global.
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (GetStaticTableInstance_guard_2 <= threadBlock->initThreadEpoch)
        return g_GetStaticTableInstance_data;
    // Slow path: take the guard, and only initialise if no other thread finished first.
    crt_Init_thread_header(&GetStaticTableInstance_guard_2);
    if (GetStaticTableInstance_guard_2 != -1)
        return g_GetStaticTableInstance_data;
    crt_memset(GetStaticTableInstance_static_data_3, 0, 0x1820u);
    GetStaticTableInstance_static_qword_2 = 0;
    GetStaticTableInstance_static_int = 0;
    GetStaticTableInstance_static_ptr = GetStaticTableInstance_static_data;
    GetStaticTableInstance_static_ptr_2 = 0;
    crt_atexit(BSTHashMap_Clear_On_9fdb0);  // registers cleanup via atexit
    crt_Init_thread_footer(&GetStaticTableInstance_guard_2);
    return g_GetStaticTableInstance_data;
}
