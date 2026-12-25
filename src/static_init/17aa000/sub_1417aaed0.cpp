// name: Setting_fUIPlayerSceneLight2DiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf60 is the setting "fUIPlayerSceneLight2DiffuseColorG:Interface")
// sub_1417aaed0: store SettingT<INISettingCollection> vftable into DAT_1420bbf60, dispatch via singleton vtable+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbf60;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417aaed0(void) {
    try {
        DAT_1420bbf60 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bbf60);
        ((Setting*)&DAT_1420bbf60)->Destroy();
    } catch (...) {
        throw;
    }
}
