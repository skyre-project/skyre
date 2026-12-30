// name: BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle,BGSPackageDataLocation>::GetInstance  // src: GUESS (confidence: high) (Returns the guarded function static whose vtable is this type check template instance)
// Thread-safe lazy static accessor for BGSPackageDataTypeCheck vtable slot (sub_1404732d0).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404732d0_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404732d0_threadBlock {
    unsigned char _pad_0[0x2A08];
    int blockGen;  // 2A08  src: GUESS (low)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1404732d0_threadBlock) == 0x2A10, "Struct_1404732d0_threadBlock layout");
}

extern "C" int DAT_1431ec6e0;
extern "C" long long DAT_1431ec6d8;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418c9da8[];
extern "C" void dtor_14178b500(void);

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" long long* sub_1404732d0(void) {
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) global TLS slot index
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TEB->ThreadLocalStoragePointer
    Struct_1404732d0_threadBlock* threadBlock = (Struct_1404732d0_threadBlock*)tlsArray[tlsIndex];  // src: GUESS (medium) per-thread data block
    int blockGen = threadBlock->blockGen;  // src: GUESS (low) per-thread generation value
    // Fast path: the static is already initialised for this thread's generation.
    if (GetPackageDataTypeCheckSingleton_guard <= blockGen)
        return &g_BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation;
    crt_Init_thread_header(&GetPackageDataTypeCheckSingleton_guard);
    if (GetPackageDataTypeCheckSingleton_guard != -1)
        return &g_BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation;
    g_BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation = (long long)BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation_vftable;
    // Register the destructor with atexit (sub_1415a7930), then publish the init state.
    crt_atexit(dtor_14178b500);
    crt_Init_thread_footer(&GetPackageDataTypeCheckSingleton_guard);
    return &g_BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation;
}
