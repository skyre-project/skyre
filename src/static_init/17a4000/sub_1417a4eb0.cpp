// name: Setting_iConsoleHistoryCharBufferSize_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba908 is the setting "iConsoleHistoryCharBufferSize:Menu")
// sub_1417a4eb0: static init of global SettingT object at DAT_1420ba908 (vtbl 1417ee3f8), register with manager, dtor on exit
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba908;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ba908)->Destroy(); }
};
}
extern "C" void sub_1417a4eb0(void) {
    SettingGuard g;
    DAT_1420ba908 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba908);
}
