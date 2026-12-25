// name: BSTSingletonImplicit<BSTFactoryManager<unsigned int,IBSTCreator<MovementMessage>,64,BSTSingletonImplicit> >::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTSingletonImplicit<BSTFactoryManager<unsigned int,IBSTCreator<MovementMessage>,64,BSTSingletonImplicit> >::QInstance: function-local static of 0x620 bytes, a table of 64 creators; the initialisers of the movement messages insert their creators into it)
// sub_1407a6e20: lazy per-module TLS-guarded init of table at 0x14324f740, registers atexit dtor
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14324fd68;
extern "C" char DAT_14324f740[];
extern "C" char DAT_14324f748[];
extern "C" char DAT_14324f74c[];
extern "C" char DAT_14324f754[];
extern "C" char DAT_14324f758[];
extern "C" char DAT_14324fd60[];
extern "C" char DAT_1420b80b8[];

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void sub_14179da40(void);

extern "C" void* sub_1407a6e20(void) {
    // Fast path: guard already holds a value at or below this thread's TLS slot, so init is done.
    if (BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08))
        return g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_data;
    crt_Init_thread_header(&BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_guard);
    // Another thread finished the init while we waited on the lock.
    if (BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_guard != -1)
        return g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_data;
    crt_memset(BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_data_2, 0, 0x620);
    *(unsigned long long*)BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_ptr = 0;
    *(unsigned int*)BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_int = 0;
    *(const void**)BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_ptr_2 = BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_data;
    *(unsigned long long*)BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_ptr_3 = 0;
    crt_atexit(sub_14179da40);
    crt_Init_thread_footer(&BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_guard);
    return g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_data;
}
