// name: Setting_fLockRotationSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bafc0 is the setting "fLockRotationSpeed:Interface")
// sub_1417a7a80: init SettingT<INISettingCollection> global (vptr store), call getter + vslot 0x10, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420bafc0[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a7a80(void) {
    try {
        *(void**)DAT_1420bafc0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420bafc0);
        ((Setting*)DAT_1420bafc0)->Destroy();
    } catch (...) {
        throw;
    }
}
