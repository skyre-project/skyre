// name: Setting_sRSMJawWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adfc8 is the setting "sRSMJawWidth")
// sub_141785500: init GameSetting global vtable, call virtual +0x10 on sub_1401499e0() result, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420adfc8;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_sRSMJawWidth)->Destroy(); }
};
}
extern "C" void sub_141785500() {
    Setting_sRSMJawWidth = (void*)vtbl_1417e0360;
    SettingGuard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&Setting_sRSMJawWidth);
}
