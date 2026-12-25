// name: Setting_uMaxExteriorWaterReflections_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3968 is the setting "uMaxExteriorWaterReflections:Water")
// sub_14178f800: seeds DAT_1420b3968 with a vtable, dispatches via singleton slot +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420b3968;

extern "C" void sub_14178f800(void) {
    try {
        DAT_1420b3968 = (void*)desc_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3968);
        ((Setting*)&DAT_1420b3968)->Destroy();
    } catch (...) {
        throw;
    }
}
