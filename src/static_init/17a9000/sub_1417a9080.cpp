// name: Setting_fUIMistMenu_LogoOnscreenPanThresholdX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb740 is the setting "fUIMistMenu_LogoOnscreenPanThresholdX:Interface")
// sub_1417a9080: stores SettingT<INISettingCollection> vtable in global, registers it with the INI collection, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb740;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a9080(void) {
    try {
        DAT_1420bb740 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb740);
        ((Setting*)&DAT_1420bb740)->Destroy();
    } catch (...) {
        throw;
    }
}
