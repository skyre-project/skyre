// name: BSTSingletonImplicit<BSTFactoryManager<BSFixedString,IBSTCreator<IPackageData>,256,BSTSingletonImplicit> >::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTSingletonImplicit<BSTFactoryManager<BSFixedString,IBSTCreator<IPackageData>,256,BSTSingletonImplicit> >::QInstance: function-local static of 0x1820 bytes; the initialisers of the package data classes insert their creators into it)
// Lazy-initialises a static table on first use (per-thread TLS guard, init-once lock), returns &DAT_1431e7960.
#include "types/Struct_1404524f0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140450ac0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140450ac0_tls {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140450ac0_tls) == 0x2A10, "Struct_140450ac0_tls layout");
}

extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_CreatorRegistry(void);  // 14178afc0

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1431e9188;
extern "C" char DAT_1431e7960[];
extern "C" char DAT_1431e7968[];
extern "C" long long DAT_1431e796c;
extern "C" int DAT_1431e7974;
extern "C" void* DAT_1431e7978;
extern "C" long long DAT_1431e9180;
extern "C" char DAT_1420b0f10[];

extern "C" Struct_1404524f0* sub_140450ac0(void) {
    // Fetch this thread's TLS block via the TEB thread-local array.
    char* teb = (char*)__readgsqword(0x58);  // src: GUESS (high)
    unsigned idx = g_tls_index;  // src: GUESS (medium)
    Struct_140450ac0_tls* tls = (Struct_140450ac0_tls*)((char**)teb)[(unsigned long long)idx];  // src: GUESS (medium)
    // Fast path: table already initialised for this thread.
    if (BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard <= tls->initThreadEpoch)
        return (Struct_1404524f0*)g_BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_data;
    crt_Init_thread_header(&BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard);
    // Another thread finished initialisation while we waited for the lock.
    if (BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard != -1)
        return (Struct_1404524f0*)g_BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_data;
    crt_memset(BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_data_2, 0, 0x1820u);
    BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_qword = 0;
    BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_int = 0;
    BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_pScatterEntry = BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_data;
    BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_ptr = 0;
    crt_atexit(AtExit_CreatorRegistry);
    crt_Init_thread_footer(&BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard);
    return (Struct_1404524f0*)g_BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_data;
}
