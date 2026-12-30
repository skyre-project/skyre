// name: GFxIMEManager::GetInputLanguage  // src: SCALEFORM_SDK (slot 5 of vtable 141a389d0 = GFxIMEManager (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), declared by GFxIMEManager)
// sub_140dd4b50: calls sub_140cfc860(out, "UNKNOWN") and returns out.
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_140dd4b50_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dd4b50_a2;
// Opaque_140dd4b50_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dd4b50_a1;

extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" char DAT_1417eaaa0[];

extern "C" void** sub_140dd4b50(Opaque_140dd4b50_a1* a1, Opaque_140dd4b50_a2** outString /* src: GUESS (medium) */) {
    GString_ctor_fc860((void**)outString, str_UNKNOWN);
    return (void**)outString;
}
