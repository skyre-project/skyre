// name: Setting_fPlayerCharacterAttackComboStartFraction_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7300 is the setting "fPlayerCharacterAttackComboStartFraction:Animation")
// sub_14179c2a0: store SettingT<INISettingCollection> vtable into global, dispatch virtual on singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420b7300;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179c2a0(void) {
    try {
        DAT_1420b7300 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b7300);
        ((Setting*)&DAT_1420b7300)->Destroy();
    } catch (...) {
        throw;
    }
}
