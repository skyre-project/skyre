// name: DestroyDefaultObjectManagerAtExit  // src: GUESS (confidence: medium) (registered with atexit right after the static BGSDefaultObjectManager is constructed; runs its destructor)
// sub_14173c080 -- atexit destructor of the static at DAT_14219d180: install vtable 0x141830808 (retail jumps to
// the leaf dtor at 0x14031b890), then the base destructor sub_1401e3350. asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "global_names.h"  // global names
struct TESForm;
extern "C" char DAT_14219d180[];
extern "C" char vtbl_141830808[];
extern "C" void* TESForm_dtor_e3350(TESForm* self);  // 1401e3350

extern "C" void sub_14173c080() {
    void** obj = (void**)g_BGSDefaultObjectManager;  // src: GUESS (medium)
    *obj = vtbl_141830808;
    TESForm_dtor_e3350((TESForm*)obj);  // base dtor, known as TESForm::~TESForm
}
