// name: Setting_fUIPlayerSceneLight3Z_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbff0 is the setting "fUIPlayerSceneLight3Z:Interface")
// sub_1417ab330: set static vptr, call getter, virtual dispatch slot +0x10, then cleanup on the global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbff0;

extern "C" void sub_1417ab330(void) {
    try {
        DAT_1420bbff0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bbff0);
        ((Setting*)&DAT_1420bbff0)->Destroy();
    } catch (...) {
        throw;
    }
}
