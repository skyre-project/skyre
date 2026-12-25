// name: Console::Shutdown  // src: GUESS (confidence: low) (releases two cached globals via vtable dtor and a free call, then nulls them; a cleanup routine in C)
// sub_140909da0: release two cached globals (vtable dtor on one, nullsub + sub_1415a743c on the other), then clear both.
#include "polymorphic_object.h"
#include "global_names.h"  // global names

// Opaque_140909da0_cachedObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140909da0_cachedObj;
extern "C" void ScriptCompiler_dtor(void*);  // 140347920
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* DAT_143256090;
extern "C" void* DAT_143255e38;

extern "C" void sub_140909da0() {
    void* cachedVtblObj = g_pConsoleHotkeyManager;  // src: GUESS (medium)
    if (cachedVtblObj) {
        ((PolymorphicObject*)cachedVtblObj)->DeletingDtor(0);
        g_pConsoleHotkeyManager = 0;
    }
    Opaque_140909da0_cachedObj* cachedObj = (Opaque_140909da0_cachedObj*)g_Console_ptr;  // src: GUESS (medium)
    if (cachedObj) {
        ScriptCompiler_dtor(cachedObj);
        operator_delete_sized(cachedObj, 1);
    }
    g_Console_ptr = 0;
}
