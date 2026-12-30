// name: NiParticle::CreateInstance  // src: GUESS (confidence: low) (allocs 0x60-byte object via MemoryManager, runs ctor, sets vptr, returns it or null)
// sub_140faeee0: sets TLS tag 0x42, lazy-inits MM singleton, allocs 0x60-byte object, ctor + vptr; returns it or null.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiPSysEmitterPlanarAngleCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" char DAT_141a63a50[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" NiPSysEmitterPlanarAngleCtlr* sub_140faeee0() {
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    // Tag the thread-local slot at +0x768 for the duration of the call; restored on scope exit.
    TagScope tag((unsigned*)&tlsBlock->memContext, 0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // sub_140cde250 is MemoryManager::GetThreadScrapHeap: allocates 0x60 bytes.
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0u, false);  // src: GUESS (medium)
    if (obj) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)obj);  // src: GUESS (low)
        obj[0] = NiPSysEmitterPlanarAngleCtlr_vftable;
        return (NiPSysEmitterPlanarAngleCtlr*)obj;  // src: GUESS (low)
    }
    return nullptr;
}
