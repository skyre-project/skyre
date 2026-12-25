// name: Setting_f1stPitchOffsetMultOnMaxSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba138 is the setting "f1stPitchOffsetMultOnMaxSpeed:Camera")
// sub_1417a3170: init global SettingT<INISettingCollection> vtable, get collection, virtual +0x10 call, then finalize
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420ba138[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a3170(void) {
    try {
        *(void**)DAT_1420ba138 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420ba138);
        ((Setting*)DAT_1420ba138)->Destroy();
    } catch (...) {
        throw;
    }
}
