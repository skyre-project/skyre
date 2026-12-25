// name: Setting_bCharacterLighting_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6ae8 is the setting "bCharacterLighting:Display")
// sub_1417c1230: set INISettingCollection setting vtable into global, dispatch via object vfunc+0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6ae8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c1230() {
    try {
        DAT_1420d6ae8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d6ae8);
        ((Setting*)&DAT_1420d6ae8)->Destroy();
    } catch (...) {
        throw;
    }
}
