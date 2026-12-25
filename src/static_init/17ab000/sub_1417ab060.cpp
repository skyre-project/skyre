// name: Setting_fUIPlayerSceneLight2Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf18 is the setting "fUIPlayerSceneLight2Y:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbf18;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420bbf18)->Destroy(); }
};
}

// Installs SettingT<INISettingCollection> vtable into global, registers it with the INI collection, and tears it down on exit.
extern "C" void sub_1417ab060(void) {
    Guard g;
    DAT_1420bbf18 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbf18);
}
