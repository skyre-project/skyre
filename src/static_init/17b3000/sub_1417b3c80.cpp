// name: Setting_fDetectionUpdateTimeSec_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1960 is the setting "fDetectionUpdateTimeSec:RagdollAnim")
// sub_1417b3c80: stores settings vtable into DAT_1420d1960, virtual-dispatches +0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1960;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b3c80(void) {
    try {
        DAT_1420d1960 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d1960);
        ((Setting*)&DAT_1420d1960)->Destroy();
    } catch (...) {
        throw;
    }
}
