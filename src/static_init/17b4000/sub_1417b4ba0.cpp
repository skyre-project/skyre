// name: Setting_fSnapGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1b28 is the setting "fSnapGain:RagdollAnim")
// sub_1417b4ba0: stores SettingT<INISettingCollection> vtable into global, calls collection vfunc+0x10 and finalizer.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1b28;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4ba0(void) {
    try {
        DAT_1420d1b28 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d1b28);
        ((Setting*)&DAT_1420d1b28)->Destroy();
    } catch (...) {
        throw;
    }
}
