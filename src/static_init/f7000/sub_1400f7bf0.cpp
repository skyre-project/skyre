// name: StaticInit_f7000  // src: GUESS (confidence: low) (constructs two globals then tail-calls atexit with a dtor; a static-init thunk)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143356568[];
extern "C" void BSTArray_dtor_b8490();  // 1417b8490

extern "C" void sub_1400f7bf0() {
    static_object::Array(g_BSPlatform_Translations, BSTArray_dtor_b8490);
}
