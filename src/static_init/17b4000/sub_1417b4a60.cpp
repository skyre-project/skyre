// name: Setting_fPositionGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ae0 is the setting "fPositionGain:RagdollAnim")
// sub_1417b4a60: store INISettingCollection vtable into global, register via singleton vfunc+0x10, then sub_140fc2320 cleanup
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1ae0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4a60(void) {
    try {
        DAT_1420d1ae0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1ae0);
        ((Setting*)&DAT_1420d1ae0)->Destroy();
    } catch (...) {
        throw;
    }
}
