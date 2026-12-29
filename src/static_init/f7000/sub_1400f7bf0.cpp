// name: StaticInit_f7000  // src: GUESS (confidence: low) (constructs two globals then tail-calls atexit with a dtor; a static-init thunk)
// Static-init thunk: construct two globals, then register dtor_1417b8490 via atexit (tail call).
#include <stddef.h>

extern "C" char DAT_143356568[];
extern "C" char DAT_143356578[];
extern "C" void dtor_1417b8490(void);
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

#include "call_noexcept.h"
#include "global_names.h"

extern "C" int sub_1400f7bf0() {
    CallNoexcept(BSTArrayHeapAllocator_ctor, g_BSPlatform_Translations);
    CallNoexcept(BSTArrayBase_ctor, g_BSPlatform_TranslationsSize);
    return crt_atexit(dtor_1417b8490);
}
