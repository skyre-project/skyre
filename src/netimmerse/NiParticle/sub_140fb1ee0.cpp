// name: NiParticle::CreateInstance  // src: GUESS (confidence: low) (allocates 0x60-byte object via MemoryManager, runs ctor sub_140fc0d30, sets vtable, returns it or nu)
// sub_140fb1ee0: TLS-tagged alloc (0x60) + ctor + vtable set; returns object or null.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

extern "C" unsigned int DAT_14369a278;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" char DAT_141a64f98[];

extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void** sub_140fb1ee0() {
    void** result;  // src: GUESS (medium) (returned object or null)
    {
        // per-thread tag word at TEB TLS slot + 0x768, restored on scope exit
        unsigned* tlsTagSlot = (unsigned*)((char*)*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium) (TLS tag slot)
        TagScope tagScope(tlsTagSlot, 0x42);  // src: GUESS (low)
        // one-time init of the memory manager, if not yet done
        void** obj = (void**)MemoryManager::Instance().Allocate(0x60ull, 0u, false);  // src: GUESS (medium) (allocated 0x60-byte object)
        if (obj) {
            NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)obj);
            // install vtable after the constructor has run
            *obj = NiPSysInitialRotAngleCtlr_vftable;
            result = obj;
        } else {
            result = nullptr;
        }
    }
    return result;
}
