// MessageDataFactoryManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MessageDataFactoryManager.h
#include "types/MessageDataFactoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
namespace {
// Struct_14098eb30_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098eb30_base {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14098eb30_base) == 0x2A10, "Struct_14098eb30_base layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void BSTScatterTable_Clear_On(void);
extern "C" char DAT_1431dff80[];
extern "C" char DAT_1431dff88[];
extern "C" char DAT_1431dff8c[];
extern "C" char DAT_1431dff94[];
extern "C" char DAT_1431dff98[];
extern "C" char DAT_1431e0120[];
extern "C" int DAT_1431e0128;
extern "C" char DAT_14207e584[];
extern "C" unsigned int DAT_14369a278;

// sub_14098eb30  name: MessageDataFactoryManager::GetSingleton  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14098eb30: TLS-guarded lazy initializer for static block at 0x1431dff80; returns its address.
// static
void* MessageDataFactoryManager::GetSingleton() {
    SKD_FN(14098eb30);
    // Per-thread block lookup via the TEB thread-local array.
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned int idx = g_tls_index;  // src: GUESS (high)
    Struct_14098eb30_base* base = (Struct_14098eb30_base*)*(char**)(tls + (unsigned long long)idx * 8);  // src: GUESS (medium)
    // Fast path: already initialized for this thread's generation.
    if (MenuManager_FindOrCreateMenuRecord_guard <= base->initThreadEpoch)
        return g_MessageDataFactoryManager_GetSingleton_data;
    crt_Init_thread_header(&MenuManager_FindOrCreateMenuRecord_guard);
    // Another thread finished initialization while we waited on the guard.
    if (MenuManager_FindOrCreateMenuRecord_guard != -1)
        return g_MessageDataFactoryManager_GetSingleton_data;
    // One-time setup of the static block.
    crt_memset(MenuManager_FindOrCreateMenuRecord_static_data_2, 0, 0x1a0);
    *(unsigned long long*)MenuManager_FindOrCreateMenuRecord_static_qword = 0;
    *(unsigned int*)MenuManager_FindOrCreateMenuRecord_static_int = 0;
    *(void**)MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry = MenuManager_FindOrCreateMenuRecord_static_data;
    *(unsigned long long*)MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2 = 0;
    crt_atexit(BSTScatterTable_Clear_On);
    crt_Init_thread_footer(&MenuManager_FindOrCreateMenuRecord_guard);
    return g_MessageDataFactoryManager_GetSingleton_data;
}
