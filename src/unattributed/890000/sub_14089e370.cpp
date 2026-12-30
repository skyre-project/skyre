// name: BSTSingletonImplicit<BSTFactoryManager<unsigned int,IBSTCreator<BSPathingRequest>,64,BSTSingletonImplicit> >::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTSingletonImplicit<BSTFactoryManager<unsigned int,IBSTCreator<BSPathingRequest>,64,BSTSingletonImplicit> >::QInstance: function-local static of 0x620 bytes, a table of 64 creators; the initialisers of the pathing requests insert their creators into it)
// Lazy TLS-guarded one-time init of static block 0x1431edf80; registers atexit dtor sub_14178dd40.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14089e370_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089e370_threadBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14089e370_threadBlock) == 0x2A10, "Struct_14089e370_threadBlock layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1431ee5a8;
extern "C" char DAT_1431edf80[];
extern "C" char DAT_1431edf88[];
extern "C" long long DAT_1431edf8c;
extern "C" int DAT_1431edf94;
extern "C" void* DAT_1431edf98;
extern "C" long long DAT_1431ee5a0;
extern "C" char DAT_1420b32b8[];

extern "C" void sub_14178dd40(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" void* sub_14089e370() {
    // Per-thread table lookup; the slot index is stored in DAT_14369a278.
    ModuleTlsBlock** tlsTable = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_14089e370_threadBlock* threadBlock = (Struct_14089e370_threadBlock*)tlsTable[g_tls_index];  // src: GUESS (medium)
    // Fast path: this thread's block already has the init generation.
    if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard <= threadBlock->initThreadEpoch)
        return g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_BSPathingRequest_data;
    crt_Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
    // Re-check under the lock; another thread may have finished init.
    if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard != -1)
        return g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_BSPathingRequest_data;
    crt_memset(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, 0, 0x620);
    AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_qword = 0;
    AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_int = 0;
    AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry = AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data;
    AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry_2 = 0;
    crt_atexit(sub_14178dd40);
    crt_Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
    return g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_BSPathingRequest_data;
}
