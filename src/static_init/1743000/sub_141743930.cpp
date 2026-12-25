// name: Setting_fDialogueHeadYawExaggeration_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079f08 is the setting "fDialogueHeadYawExaggeration:Audio")
// sub_141743930: set global vtable ptr, call virtual slot 0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079f08;

extern "C" void sub_141743930(void) {
    try {
        DAT_142079f08 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079f08);
        ((Setting*)&DAT_142079f08)->Destroy();
    } catch (...) {
        throw;
    }
}
