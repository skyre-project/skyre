// name: NiPSysGravityModifier::Create  // src: GUESS (confidence: low) (0x60-byte allocation matches the struct size)
// Sets TLS tag 0x42 around a 0x60-byte MM allocation, then calls sub_140f9d550 (NiPSysGravityModifier ctor) on success.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiPSysGravityModifier.h"
#include "types/MemoryManager.h"
#include <intrin.h>

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned DAT_14369a278;  // TLS slot index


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
    NiPSysGravityModifier* instance = (NiPSysGravityModifier*)MemoryManager::Instance().Allocate(0x60, 0, false);  // src: GUESS (medium) [retyped instance -> NiPSysGravityModifier: GUESS (confidence: low), read off the code]
    if (instance)
        instance = instance->Construct_140f9d550();  // src: GUESS (low)
    return instance;  // src: GUESS (low)
}
