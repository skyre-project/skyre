// name: InitGlobalObject_e3000  // src: GUESS (confidence: low) (TLS-guarded one-time init zeroes a 0xE0 global, sets vtable, registers atexit dtor)
// sub_1400e3c00: TLS-guarded static init of 0xE0 object at 0x1432739d8, vtable store, atexit dtor registration
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8
extern "C" void BucketHashTable_Insert(void* a, void* b, void* c, void* d);  // 140cd6440
extern "C" void BSAudio_ClearEntryArray_On(void);  // 1417b0e40
extern "C" void sub_1417b0e60(void);

extern "C" int DAT_143273ab8;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1432739d8[];
extern "C" char DAT_1432739dc[];
extern "C" char DAT_1432739e4[];
extern "C" char DAT_1432739e8[];
extern "C" char DAT_143273ab0[];
extern "C" char DAT_143273ac8[];
extern "C" char DAT_1420cc320[];
extern "C" char DAT_1420cc30c[];
extern "C" char DAT_141a20800[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400e3c00() {
    char inserted;
    void* factoryRef;
    try {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        char* blk = (char*)tls[g_tls_index];
        unsigned int off = 0x2a08;
        int tv = *(int*)(blk + off);
        if (BSXAudio2Audio_InitSDM_guard > tv) {
            crt_Init_thread_header(&BSXAudio2Audio_InitSDM_guard);
            if (BSXAudio2Audio_InitSDM_guard == -1) {
                crt_memset(BSXAudio2Audio_InitSDM_static_data_2, 0, 0xe0);
                *(long long*)DAT_1432739dc = 0;
                *(int*)DAT_1432739e4 = 0;
                *(char**)DAT_1432739e8 = BSXAudio2Audio_InitSDM_static_data;
                *(long long*)DAT_143273ab0 = 0;
                crt_atexit(BSAudio_ClearEntryArray_On);
                crt_Init_thread_footer(&BSXAudio2Audio_InitSDM_guard);
            }
        }
        factoryRef = g_AutoRegisterFactory_BSTDerivedCreator_BSNullImplAudio_BSAudio_BSTCreateFactoryManager_BSFixedStringCI_BSAudi;
        BucketHashTable_Insert(BSXAudio2Audio_InitSDM_static_data_2, DAT_143273ac8, &factoryRef, &inserted);
        *(char**)g_AutoRegisterFactory_BSTDerivedCreator_BSNullImplAudio_BSAudio_BSTCreateFactoryManager_BSFixedStringCI_BSAudi = AutoRegisterCreator_BSNullImplAudio_BSTCreateFactoryManager_BSFixedStringCI_BSAudio_4_vftable;
        return crt_atexit(sub_1417b0e60);
    } catch (...) {
        throw;
    }
}
