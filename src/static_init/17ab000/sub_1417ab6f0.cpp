// name: Setting_fUIRaceSexLight2DimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc1e8 is the setting "fUIRaceSexLight2DimmerValue:Interface")
// sub_1417ab6f0: stores SettingT<INISettingCollection> vtable into DAT_1420bc1e8, calls factory, virtual slot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc1e8;

extern "C" void sub_1417ab6f0(void) {
    try {
        DAT_1420bc1e8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bc1e8);
        ((Setting*)&DAT_1420bc1e8)->Destroy();
    } catch (...) {
        throw;
    }
}
