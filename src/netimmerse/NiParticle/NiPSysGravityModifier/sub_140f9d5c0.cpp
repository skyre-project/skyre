// name: NiPSysGravityModifier::Create  // src: GUESS (confidence: low) (0x60-byte allocation matches the struct size)
// Sets TLS tag 0x42 around a 0x60-byte MM allocation, then calls sub_140f9d550 (NiPSysGravityModifier ctor) on success.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiPSysGravityModifier.h"
#include "types/MemoryManager.h"
#include <intrin.h>

extern "C" MemoryManager DAT_14369a810;  // MemoryManager instance
extern "C" int DAT_14369ac98;  // one-time init state
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned DAT_14369a278;  // TLS slot index

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope() { *slot = old; }
};
}

extern "C" NiPSysGravityModifier* sub_140f9d5c0() {
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tagScope((unsigned*)&tlsBlock->memContext);  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysGravityModifier* instance = (NiPSysGravityModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium) [retyped instance -> NiPSysGravityModifier: GUESS (confidence: low), read off the code]
    if (instance)
        instance = instance->Construct_140f9d550();  // src: GUESS (low)
    return instance;  // src: GUESS (low)
}
