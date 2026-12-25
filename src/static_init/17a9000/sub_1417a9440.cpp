// name: Setting_rUIMistMenu_AmbientXPosRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb698 is the setting "rUIMistMenu_AmbientXPosRGB:Interface")
// sub_1417a9440: set global vtable ptr, call getter, vfunc+0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb698;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a9440(void) {
    try {
        DAT_1420bb698 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb698);
        ((Setting*)&DAT_1420bb698)->Destroy();
    } catch (...) {
        throw;
    }
}
