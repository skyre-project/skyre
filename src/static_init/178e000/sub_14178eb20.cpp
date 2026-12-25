// name: Setting_uLockedObjectMapLOD_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3478 is the setting "uLockedObjectMapLOD:MapMenu")
// sub_14178eb20: store vtable into DAT_1420b3478, vcall slot+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420b3478).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3478;

extern "C" void sub_14178eb20(void) {
    try {
        DAT_1420b3478 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3478);
        ((Setting*)&DAT_1420b3478)->Destroy();
    } catch (...) {
        throw;
    }
}
