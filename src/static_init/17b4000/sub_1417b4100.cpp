// name: Setting_bPoseMatching_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c60 is the setting "bPoseMatching:RagdollAnim")
// sub_1417b4100: init global Setting vtable, call factory, vslot+0x10 dispatch, then dtor-like call on global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1c60;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4100(void) {
    try {
        DAT_1420d1c60 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420d1c60);
        ((Setting*)&DAT_1420d1c60)->Destroy();
    } catch (...) {
        throw;
    }
}
