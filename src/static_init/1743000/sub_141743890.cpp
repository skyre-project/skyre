// name: Setting_fDialogueHeadPitchExaggeration_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ed8 is the setting "fDialogueHeadPitchExaggeration:Audio")
// sub_141743890: store SettingT<INISettingCollection> vftable into global, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079ed8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141743890() {
    try {
        DAT_142079ed8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079ed8);
        ((Setting*)&DAT_142079ed8)->Destroy();
    } catch (...) {
        throw;
    }
}
