// name: `dynamic initializer for 'registerFadeController''  // src: LE_MAP (??__EregisterFadeController@@YAXXZ, matched by unique string "hkFade")
#include "creator_managers.h"

extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100
extern "C" auto_register::Creator DAT_1432528e0;
extern "C" char vtbl_14193ba78[];
extern "C" char vtbl_14193ba98[];
extern "C" void sub_1417a0470();

extern "C" void sub_1400ac2e0() {
    {
        void* name[1];
        void*& key = *(void**)BSFixedString_ctor_b0f90(name, "hkFade");
        DAT_1432528e0.vftable = vtbl_14193ba78;
        DAT_1432528e0.Register<creator_managers::NonTransformControllers>(key);
        DAT_1432528e0.vftable = vtbl_14193ba98;
        BSFixedString_Release(name);
    }
    crt_atexit(sub_1417a0470);
}
