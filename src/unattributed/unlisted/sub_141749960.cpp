// name: StaticObject_AtexitDtor  // src: GUESS (confidence: low) (atexit dtor of a static; installs two vtables then calls base dtor sub_1401e3350)
// sub_141749960 -- atexit destructor of the static at DAT_1431df518: install vtables 0x141834910 (+0) and
// 0x141834af0 (+0x20) (retail jumps to the leaf dtor at 0x140328bd0), then the base destructor sub_1401e3350.
// asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_141749960_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141749960_obj {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_141749960_obj) == 0x28, "Struct_141749960_obj layout");
}
extern "C" char DAT_1431df518[];
extern "C" char vtbl_141834910[];
extern "C" char vtbl_141834af0[];
extern "C" void* TESForm_dtor_e3350(TESForm* self);  // 1401e3350

extern "C" void sub_141749960() {
    Struct_141749960_obj* obj = (Struct_141749960_obj*)g_BGSReverbParameters;  // src: GUESS (medium) static object whose vtables are installed
    *(void**)obj = vtbl_141834910;
    obj->unk20 = vtbl_141834af0;
    TESForm_dtor_e3350((TESForm*)obj);
}
