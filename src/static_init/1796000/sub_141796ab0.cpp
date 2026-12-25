// name: Setting_sStartingWorld_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b10 is the setting "sStartingWorld:General")
// sub_141796ab0: init global setting object vtable, virtual-call via getter result, then dtor-call the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5b10;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420b5b10)->Destroy(); }
};
}

extern "C" void sub_141796ab0() {
    Guard g;
    DAT_1420b5b10 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5b10);
}
