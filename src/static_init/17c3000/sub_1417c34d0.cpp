// name: Setting_bUse16BitsDepthTarget_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d73c0 is the setting "bUse16BitsDepthTarget:Display")
// sub_1417c34d0: set global settings vtable ptr, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d73c0;

extern "C" void sub_1417c34d0(void) {
    try {
        DAT_1420d73c0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d73c0);
        ((Setting*)&DAT_1420d73c0)->Destroy();
    } catch (...) {
        throw;
    }
}
