// name: Setting_fUIPlayerSceneLight2X_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf00 is the setting "fUIPlayerSceneLight2X:Interface")
// sub_1417ab010: set global SettingT vtable slot, virtual-dispatch on sub_14019d780() result with &slot, then sub_140fc2320(&slot).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void** DAT_1420bbf00;

extern "C" void sub_1417ab010(void) {
    try {
        DAT_1420bbf00 = (void**)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bbf00);
        ((Setting*)&DAT_1420bbf00)->Destroy();
    } catch (...) {
        throw;
    }
}
