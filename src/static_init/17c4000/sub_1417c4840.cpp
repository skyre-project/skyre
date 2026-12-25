// name: Setting_fDOFMaxDepthParticipation_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8a40 is the setting "fDOFMaxDepthParticipation:Display")
// Stores SettingT<INISettingCollection> vftable into global, calls getter result's vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8a40;

extern "C" void sub_1417c4840() {
    try {
        DAT_1420d8a40 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8a40);
        ((Setting*)&DAT_1420d8a40)->Destroy();
    } catch (...) {
        throw;
    }
}
