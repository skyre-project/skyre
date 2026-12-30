// name: AIProcedureFactoryRegistry::GetSingleton  // src: GUESS (confidence: low) (thread-local lazy init of a 0x320-byte global object with atexit destructor, called from RegisterAIP)
// sub_14045ae70: TLS-indexed lazy-init guard returning &DAT_1431eaac0 (memset + atexit one-time init).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14045ae70_DAT_1431eaac0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045ae70_DAT_1431eaac0 {
    unsigned char _pad_0[0x8];
    unsigned char factories[0x4];  // +08  src: GUESS (medium)
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    int unk14;                          // 14
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_14045ae70_DAT_1431eaac0) == 0x20, "Struct_14045ae70_DAT_1431eaac0 layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1431eade8;
extern "C" char DAT_1431eaac0[];
extern "C" char DAT_1420b10ac[];
extern "C" char DAT_1431eade0[];
extern "C" void AtExit_ProcedureTreeFactoryList(void);  // 14178b130
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" void* sub_14045ae70(void) {
    unsigned int tlsSlotIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index global)
    ModuleTlsBlock** threadTlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low) (TEB ThreadLocalStoragePointer)
    // Fast path: this thread's TLS block already has the guard satisfied.
    if (BSTCreateFactoryManager_Create_guard <= threadTlsBlocks[tlsSlotIndex]->initThreadEpoch)
        return g_AIProcedureFactoryRegistry_GetSingleton_data;
    crt_Init_thread_header(&BSTCreateFactoryManager_Create_guard);
    if (BSTCreateFactoryManager_Create_guard != -1)
        return g_AIProcedureFactoryRegistry_GetSingleton_data;
    crt_memset((char*)&((Struct_14045ae70_DAT_1431eaac0*)g_AIProcedureFactoryRegistry_GetSingleton_data)->factories[0], 0, 0x320);
    *(long long*)((Struct_14045ae70_DAT_1431eaac0*)g_AIProcedureFactoryRegistry_GetSingleton_data)->unk0C = 0;
    ((Struct_14045ae70_DAT_1431eaac0*)g_AIProcedureFactoryRegistry_GetSingleton_data)->unk14 = 0;
    ((Struct_14045ae70_DAT_1431eaac0*)g_AIProcedureFactoryRegistry_GetSingleton_data)->unk18 = BSTCreateFactoryManager_Create_static_data;
    *(long long*)BSTCreateFactoryManager_Create_static_ptr = 0;
    crt_atexit(AtExit_ProcedureTreeFactoryList);
    crt_Init_thread_footer(&BSTCreateFactoryManager_Create_guard);
    return g_AIProcedureFactoryRegistry_GetSingleton_data;
}
