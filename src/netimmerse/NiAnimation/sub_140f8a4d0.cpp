// name: NiAnimation_CreateObject  // src: GUESS (confidence: low) (allocates 0x50 bytes via MemoryManager, runs init sub_140f98950, sets vtable, returns object)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiSingleInterpController.h"
#include "types/MemoryManager.h"
#include "types/NiBoolInterpController.h"
#include <intrin.h>
#include "types/NiVisController.h"

extern "C" unsigned int DAT_14369a278;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a5c0e0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct TagSave {
    int* p;
    int old;
    TagSave(int* q /* src: GUESS (medium) */) : p(q), old(*q) { *q = 0x3F; }
    ~TagSave() { *p = old; }
};
}

extern "C" NiSingleInterpController* sub_140f8a4d0() {
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) (index into the TLS array)
    ModuleTlsBlock* threadLocals = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + tlsSlot);  // src: GUESS (medium) (per-thread block)
    int* tagSlot = (int*)&threadLocals->allocTag;  // src: GUESS (medium) (per-thread tag field)
    NiVisController* ret;  // src: GUESS (high) (returned to caller)
    {
        // Save the thread's tag and set it to 0x3F for the scope; restored on exit.
        TagSave ts(tagSlot);  // src: GUESS (medium) (RAII guard for the tag)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap: allocate 0x50 bytes
        NiVisController* object = (NiVisController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) (allocation result)
        if (object) {
            object->Construct();
            *(void**)object = NiVisController_vftable;
            ret = object;
        } else {
            ret = nullptr;
        }
    }
    return ret;  // src: GUESS (low)
}
