// name: Setting_iVolumetricLightingTextureDepthHigh_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7048 is the setting "iVolumetricLightingTextureDepthHigh:Display")
// sub_1417c28e0: set static setting vtable, call getter, virtual slot +0x10 on result, then sub_140fc2320 on the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7048;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c28e0(void) {
    try {
        DAT_1420d7048 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d7048);
        ((Setting*)&DAT_1420d7048)->Destroy();
    } catch (...) {
        throw;
    }
}
