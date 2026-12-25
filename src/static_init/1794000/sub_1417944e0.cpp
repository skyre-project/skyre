// name: Setting_iCollisionSoundTimeDelta_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b56f0 is the setting "iCollisionSoundTimeDelta:Audio")
// Static-init thunk: set DAT_1420b56f0 vtable, call getter, vcall slot 0x10 on result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b56f0;

extern "C" void sub_1417944e0(void) {
    try {
        DAT_1420b56f0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b56f0);
        ((Setting*)&DAT_1420b56f0)->Destroy();
    } catch (...) {
        throw;
    }
}
