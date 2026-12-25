// name: Setting_fQuestScriptDelayTime_MAIN_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207e518 is the setting "fQuestScriptDelayTime:MAIN")
// sub_14174a480: stores SettingT<INISettingCollection> vtable into DAT_14207e518, calls factory + vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_14207e518;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14174a480(void) {
    try {
        DAT_14207e518 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_14207e518);
        ((Setting*)&DAT_14207e518)->Destroy();
    } catch (...) {
        throw;
    }
}
