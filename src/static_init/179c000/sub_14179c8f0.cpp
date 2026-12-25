// name: Setting_iPlayerCharacterImagespaceModifierAnimCount_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b72b8 is the setting "iPlayerCharacterImagespaceModifierAnimCount:Animation")
// sub_14179c8f0: stores INISettingCollection vtable into global, calls sub_14019d780 and dispatches vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b72b8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179c8f0(void) {
    try {
        DAT_1420b72b8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420b72b8);
        ((Setting*)&DAT_1420b72b8)->Destroy();
    } catch (...) {
        throw;
    }
}
