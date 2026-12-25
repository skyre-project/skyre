// name: Setting_fBookLight2DimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbdb0 is the setting "fBookLight2DimmerValue:Interface")
// Sets the INISettingCollection vtable into DAT_1420bbdb0, registers it via manager vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bbdb0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417aa1a0(void) {
    try {
        DAT_1420bbdb0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bbdb0);
        ((Setting*)&DAT_1420bbdb0)->Destroy();
    } catch (...) {
        throw;
    }
}
