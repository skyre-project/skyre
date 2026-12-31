// name: NiParticle::CreateInstance  // src: GUESS (confidence: low) (allocates 0x60-byte object via MemoryManager, runs ctor sub_140fc0d30, sets vtable, returns it or nu)
// sub_140fb1ee0: TLS-tagged alloc (0x60) + ctor + vtable set; returns object or null.
#include "mem_context.h"
#include "mem_context.h"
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

extern "C" void** sub_140fb1ee0() {
    void** result;  // src: GUESS (medium) (returned object or null)
    {
        // per-thread tag word at TEB TLS slot + 0x768, restored on scope exit
        AutoMemContext tagScope(MC_GB_PARTICLES);  // src: GUESS (low)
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
