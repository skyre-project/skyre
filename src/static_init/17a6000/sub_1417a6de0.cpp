// name: Setting_fInventory3DItemPosScaleWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420badd0 is the setting "fInventory3DItemPosScaleWide:Interface")
// sub_1417a6de0: stores Setting vtable into global, registers it via collection vslot 0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420badd0;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a6de0() {
    try {
        DAT_1420badd0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420badd0);
        ((Setting*)&DAT_1420badd0)->Destroy();
    } catch (...) {
        throw;
    }
}
