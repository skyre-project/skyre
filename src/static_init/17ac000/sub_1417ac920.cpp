// name: Setting_fMapWorldTransitionHeight_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc570 is the setting "fMapWorldTransitionHeight:MapMenu")
// sub_1417ac920: store vtable into global, virtual-dispatch on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc570;

extern "C" void sub_1417ac920(void) {
    try {
        DAT_1420bc570 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bc570);
        ((Setting*)&DAT_1420bc570)->Destroy();
    } catch (...) {
        throw;
    }
}
