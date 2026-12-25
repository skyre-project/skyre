// name: Setting_fMagnetismObjLookingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7940 is the setting "fMagnetismObjLookingMult:Combat")
// sub_14179d1d0: install SettingT<INISettingCollection> vftable into global, register it via vfunc+0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b7940[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179d1d0(void) {
    try {
        *(void**)DAT_1420b7940 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)DAT_1420b7940);
        ((Setting*)DAT_1420b7940)->Destroy();
    } catch (...) {
        throw;
    }
}
