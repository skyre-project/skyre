// name: Setting_fDialogueRotationPitchOffset_Dialogue_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b73a8 is the setting "fDialogueRotationPitchOffset:Dialogue")
// sub_14179be40: set global vtable ptr, virtual-dispatch on sub_14019d780() result, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b73a8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179be40(void)
{
    try {
        DAT_1420b73a8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b73a8);
        ((Setting*)&DAT_1420b73a8)->Destroy();
    } catch (...) {
        throw;
    }
}
