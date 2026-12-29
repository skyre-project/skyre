// name: `anonymous namespace'::AttachLightHitEffectVisitor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of ActiveEffect::ForEachHitEffectVisitor; the LE vtable of the class has the same number of slots and this function there)
// sub_1405c9af0: vtable-gated lazy TLS-guarded init; caches resolved pointer at a1+0x10, returns cache==0.
#include "types/AttachLightHitEffectVisitor.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char* FixedStrings_ctor(void* self);  // 140224be0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_FixedStrings(void);  // 14173cf60
extern "C" char DAT_14219e060[];
extern "C" char DAT_14219df30[];
extern "C" int DAT_14219e520;
extern "C" unsigned int DAT_14369a278;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1405c9af0(AttachLightHitEffectVisitor* self /* src: GUESS (low) */, char* obj /* src: GUESS (medium) */) {
    try {
        if ((*(bool (**)(void*))(*(char**)obj + 0x1e8))(obj)) {
            char* resolved = (char*)(*(void* (**)(void*))(*(char**)obj + 0x1e0))(obj);  // src: GUESS (medium)
            if (StatsMenu_InitSkills_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
                crt_Init_thread_header(&StatsMenu_InitSkills_guard);
                if (StatsMenu_InitSkills_guard == -1) {
                    FixedStrings_ctor(g_FixedStrings);
                    crt_atexit(AtExit_FixedStrings);
                    crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
                }
            }
            // second resolve step; a non-null result overrides the first (src: GUESS (low))
            char* alt = (char*)(*(void* (**)(void*, void*))(*(char**)resolved + 0x150))(resolved, g_AttachLightHitEffectVisitor_call_data);  // src: GUESS (low)
            if (alt)
                resolved = alt;
            if (resolved) {
                // only update the cache when the value actually changed
                if (resolved != (char*)self->attachRoot)
                    *(char**)&self->attachLightNode = resolved;
            }
            return (unsigned int)(bool)(self->attachLightNode == nullptr);
        } else {
            ((char*)self)[0x18] = 0;
            return (unsigned int)(bool)(true);
        }
    } catch (...) {
        throw;
    }
}
