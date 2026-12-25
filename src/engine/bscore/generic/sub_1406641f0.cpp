// name: `anonymous namespace'::VMInitThread::ThreadProc  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSThread; 4 of 4 other functions with a known name in this slot have it)
// sub_1406641f0: TLS tag-scope wrapper; lazy-inits a singleton, dispatches, restores tag, returns 0.
#include "types/SkyrimVM.h"
#include "types/MemoryManager.h"
#include "types/BSThread.h"
#include "types/_A0xd351a927__MInitThread.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void EmptyFunction_e4240(void* self, unsigned int n);  // 140ce4240
extern "C" void BSThread_Close(void* self);  // 140ce4190
extern "C" void MemoryManager_CleanCompactingStore(MemoryManager* self, unsigned char a);  // 140cdd6d0

extern "C" unsigned int DAT_14369a278;
extern "C" SkyrimVM DAT_1432316d0;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* DAT_1421a36e0;

namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    __forceinline TagScope(int* s /* src: GUESS (medium) */) : slot(s), old(*s) { *s = 0x14; }
    ~TagScope() { *slot = old; }
};
}

extern "C" __int64 sub_1406641f0(_A0xd351a927__MInitThread* self /* src: GUESS (medium) */) {
    EmptyFunction_e4240(self, 3);
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    // per-thread slot for the tag value, indexed by DAT_14369a278
    int* tagSlot = (int*)(((char**)tlsBase)[(unsigned long long)g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tagSlot);  // src: GUESS (medium)
    if (GameVM_pInstance == 0)
        GameVM_pInstance = BSTSingletonSDMOpStaticBuffer_GameVM_QBuffer_cBuffer.Construct();
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_CleanCompactingStore(&MemoryManager_Instance_cbuffer, 0);
    BSThread_Close(self);
    return 0;
}
