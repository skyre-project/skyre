// name: Setting_fFadeOutTime_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077940 is the setting "fFadeOutTime:LOD")
// Stores SettingT<INISettingCollection> vtable into static, calls sub_14019d780 and vfunc+0x10 on its result, then sub_140fc2320 on the static.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077940;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173f0a0(void) {
    try {
        DAT_142077940 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077940);
        ((Setting*)&DAT_142077940)->Destroy();
    } catch (...) {
        throw;
    }
}
