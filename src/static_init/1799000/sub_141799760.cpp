// name: Setting_uVariableCacheSize_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6bd8 is the setting "uVariableCacheSize:Animation")
// sub_141799760: init DAT_1420b6bd8 with vtable 0x1417ee3f8, dispatch via factory object, then cleanup call.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6bd8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420b6bd8)->Destroy(); }
};
}

extern "C" void sub_141799760(void)
{
    Guard g;
    DAT_1420b6bd8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6bd8);
}
