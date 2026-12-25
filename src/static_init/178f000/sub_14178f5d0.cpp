// name: Setting_fSurfaceTileSize_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b38f0 is the setting "fSurfaceTileSize:Water")
// sub_14178f5d0: set global vtable slot, virtual-dispatch on sub_14019d780() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b38f0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void sub_14178f5d0(void) {
    try {
        *(void**)DAT_1420b38f0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420b38f0);
        ((Setting*)DAT_1420b38f0)->Destroy();
    } catch (...) {
        throw;
    }
}
