// name: Setting_fOnOffGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d08 is the setting "fOnOffGain:FootIK")
// Stores SettingT<INISettingCollection> vtable into global, calls getter and vfunc+0x10 on it, then releases the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420d1d08[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417b4920(void) {
    try {
        *(void**)&DAT_1420d1d08 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1d08);
        ((Setting*)&DAT_1420d1d08)->Destroy();
    } catch (...) {
        throw;
    }
}
