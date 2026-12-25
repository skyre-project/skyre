// name: Setting_rConsoleHistoryTextColor_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba8f0 is the setting "rConsoleHistoryTextColor:Menu")
// sub_1417a4fa0: set global setting vtable, virtual-call on sub_14019d780() result, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba8f0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ba8f0)->Destroy(); }
};
}

extern "C" void sub_1417a4fa0(void) {
    SettingGuard g;
    DAT_1420ba8f0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420ba8f0);
}
