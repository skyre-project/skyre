// name: Setting_bAllowFileWrite_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf710 is the setting "bAllowFileWrite:MESSAGES")
// sub_1417b23b0: static init thunk; builds SettingT<INISettingCollection> at DAT_1420cf710 and registers it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
namespace {
struct InitGuard { InitGuard() {} ~InitGuard() {} };
}
extern "C" char DAT_1420cf710[];
extern "C" char vtbl_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b23b0() {
    InitGuard g;
    *(void**)DAT_1420cf710 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420cf710);
    ((Setting*)DAT_1420cf710)->Destroy();
}
