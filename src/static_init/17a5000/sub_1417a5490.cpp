// name: Setting_sGameCode_OAuth_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba9c0 is the setting "sGameCode:OAuth")
// sub_1417a5490: store vtable into DAT_1420ba9c0, invoke vfunc+0x10 on singleton, then call sub_140fc2320 via scope guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba9c0;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420ba9c0)->Destroy(); }
};
}

extern "C" void sub_1417a5490(void) {
    Guard g;
    DAT_1420ba9c0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba9c0);
}
