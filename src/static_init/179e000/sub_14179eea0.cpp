// name: Setting_fLookGraphCoefficient3_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b84e8 is the setting "fLookGraphCoefficient3:Controls")
// sub_14179eea0: store SettingT<INISettingCollection> vtable into global, virtual-call registrar, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b84e8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_14179eea0(void) {
    try {
        *(void**)DAT_1420b84e8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)DAT_1420b84e8);
        ((Setting*)DAT_1420b84e8)->Destroy();
    } catch (...) {
        throw;
    }
}
