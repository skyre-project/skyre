// name: Setting_bShowFloatingQuestMarkers_GamePlay_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc770 is the setting "bShowFloatingQuestMarkers:GamePlay")
// sub_1417ad020: init static Setting object (vptr store), vcall singleton +0x10 with it, then sub_140fc2320 teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420bc770;
extern "C" char DAT_1417efb70[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bc770)->Destroy(); }
};
}

extern "C" void sub_1417ad020() {
    SettingGuard g;
    DAT_1420bc770 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bc770);
}
