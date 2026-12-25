// NiStaticDataManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStaticDataManager.h
#include "types/NiStaticDataManager.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_140eaea80_mem;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" char* NiInitOptions_ctor(void* p);
extern "C" int NiSystemSDM_Init(void* p);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_143281330;
extern "C" char DAT_143281340[];
extern "C" unsigned int DAT_143281440;
extern "C" unsigned char DAT_143281444;
extern "C" unsigned char DAT_143281445;
extern "C" void* DAT_143281448;
namespace {
// Sets a per-thread tag word for the duration of this call and restores it on exit.
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x3D; }
    ~TagScope() { *p = old; }
};
}
// sub_140eaeb90: run registered teardown table, optional hook, release held object, clear flag.
// Opaque_14063b3d0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063b3d0_result;
extern "C" void NiInitOptions_dtor(void* obj /* src: GUESS (low) */);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" void NiSystemSDM_Shutdown();
extern "C" char DAT_1432813c0[];
extern "C" void (*DAT_143281338)();

// sub_140eaea80  name: NiStaticDataManager::Init  // src: FO4_PDB (NiStaticDataManager::Init, callerprop (fixpoint) sim 0.72)
// sub_140eaea80: TLS-tagged state swap of qword_143281448 with lazy init, then run the registered callback table.
// static
void* NiStaticDataManager::Init(void* pkOptions /* name src: FO4_PDB */) {
    SKD_FN(140eaea80);
    TagScope tag((int*)((char*)*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));
    unsigned int callIndex = 0;  // src: GUESS (medium)
    if (pkOptions) {
        if (NiStaticDataManager_ms_pkInitOptions)
            pkOptions = NiStaticDataManager_ms_pkInitOptions;
        NiStaticDataManager_ms_bAutoCreatedInitOptions = 0;
    } else if (NiStaticDataManager_ms_pkInitOptions) {
        pkOptions = NiStaticDataManager_ms_pkInitOptions;
        NiStaticDataManager_ms_bAutoCreatedInitOptions = 0;
    } else {
        // one-time init of the allocator, guarded by DAT_14369ac98 == 2
        if (MemoryManager_Instance_uiinitFence != 2)
            try {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            } catch (...) { throw; }
        Opaque_140eaea80_mem* mem = (Opaque_140eaea80_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
        pkOptions = mem ? NiInitOptions_ctor(mem) : 0;
        NiStaticDataManager_ms_bAutoCreatedInitOptions = 1;
    }
    NiStaticDataManager_ms_pkInitOptions = pkOptions;
    try {
        NiSystemSDM_Init(pkOptions);
    } catch (...) { throw; }
    void* ret = NiStaticDataManager_ms_pfnRootInitFunction;  // src: GUESS (low)
    if (ret)
        ret = ((void* (*)())ret)();
    if (NiStaticDataManager_ms_uiNumLibraries) {
        do {
            ret = ((void* (*)())((void**)NiStaticDataManager_ms_apfnInitFunctions)[callIndex++])();
        } while (callIndex < NiStaticDataManager_ms_uiNumLibraries);
    }
    NiStaticDataManager_ms_bInitialized = 1;
    return ret;  // src: GUESS (low)
}

// sub_140eaeb90  name: NiStaticDataManager::Shutdown  // src: LE_MAP (?Shutdown@NiStaticDataManager@@SAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
long long NiStaticDataManager::Shutdown() {
    SKD_FN(140eaeb90);
    unsigned int i = 0;  // src: GUESS (high) loop index over teardown table
    for (; i < NiStaticDataManager_ms_uiNumLibraries; i++)
        ((void (**)())NiStaticDataManager_ms_apfnShutdownFunctions)[i]();
    // optional hook, called once after the table has run
    if (NiStaticDataManager_ms_pfnRootShutdownFunction)
        NiStaticDataManager_ms_pfnRootShutdownFunction();
    s64 returnValue = 0;  // src: GUESS (low) always 0 on exit
    NiSystemSDM_Shutdown();
    if (NiStaticDataManager_ms_bAutoCreatedInitOptions) {
        Opaque_14063b3d0_result* heldObj = (Opaque_14063b3d0_result*)(*(char**)&NiStaticDataManager_ms_pkInitOptions);  // src: GUESS (medium) object held in global slot
        if (heldObj) {
            NiInitOptions_dtor(heldObj);
            operator_delete_sized(heldObj, 0x10);
        }
    }
    NiStaticDataManager_ms_bInitialized = 0;
    return returnValue;  // src: GUESS (low)
}
