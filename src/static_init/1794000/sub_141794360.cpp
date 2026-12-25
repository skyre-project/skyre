// name: Setting_bCompressBuffer_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5688 is the setting "bCompressBuffer:SaveGame")
// sub_141794360: store SettingT vftable into global, virtual-dispatch on singleton, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5688;

extern "C" void sub_141794360(void) {
    try {
        DAT_1420b5688 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5688);
        ((Setting*)&DAT_1420b5688)->Destroy();
    } catch (...) {
        throw;
    }
}
