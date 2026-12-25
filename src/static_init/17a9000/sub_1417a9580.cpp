// name: Setting_rUIMistMenu_AmbientZPosRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb6f8 is the setting "rUIMistMenu_AmbientZPosRGB:Interface")
// sub_1417a9580: store vtable into DAT_1420bb6f8, virtual-init via factory result, then teardown via RAII guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb6f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420bb6f8)->Destroy(); }
};
}

extern "C" void sub_1417a9580() {
    Guard g;
    DAT_1420bb6f8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bb6f8);
}
