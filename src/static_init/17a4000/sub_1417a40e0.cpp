// name: Setting_fMinCurrentZoom_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba568 is the setting "fMinCurrentZoom:Camera")
// sub_1417a40e0: static-init thunk; stores SettingT<INISettingCollection> vtable into global, registers it via singleton vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420ba568;

extern "C" void sub_1417a40e0(void) {
    try {
        DAT_1420ba568 = vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420ba568);
        ((Setting*)&DAT_1420ba568)->Destroy();
    } catch (...) {
        throw;
    }
}
