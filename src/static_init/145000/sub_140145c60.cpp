// name: AlchemyItem::GetDefaultKeyword  // src: COMMONLIB (vtable slot 0x5: virtual BGSKeyword* GetDefaultKeyword() const override)
// sub_140145c60: TLS-epoch-gated static-local init; returns cached qword when flag byte set
#include "types/BGSKeyword.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219de05;
extern "C" long long DAT_14219d7c8;
extern "C" char DAT_14219d180[];
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" BGSKeyword* /* src: LE_MAP */ sub_140145c60(void) {
    u64 idx = g_tls_index;  // src: GUESS (confidence: low) (read off the code: idx -> u64)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + idx * 8);
    if (Papyrus_ObjectReference_Say_guard > tls->initThreadEpoch) {
        try {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor((void**)g_BGSDefaultObjectManager);
                crt_atexit(DestroyDefaultObjectManagerAtExit);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        } catch (...) {
            throw;
        }
    }
    return (BGSKeyword*)(DAT_14219de05 ? DAT_14219d7c8 : 0);
}
