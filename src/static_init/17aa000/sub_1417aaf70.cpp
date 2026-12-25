// name: Setting_fUIPlayerSceneLight2DimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbfa8 is the setting "fUIPlayerSceneLight2DimmerValue:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbfa8;

extern "C" void sub_1417aaf70() {
    try {
        DAT_1420bbfa8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting(&DAT_1420bbfa8);
        ((Setting*)&DAT_1420bbfa8)->Destroy();
    } catch (...) {
        throw;
    }
}
