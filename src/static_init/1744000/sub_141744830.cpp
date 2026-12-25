// name: Setting_sMonthJanuary_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a228 is the setting "sMonthJanuary")
// sub_141744830: init GameSettingCollection setting global, dispatch slot 0x10 on singleton, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a228;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207a228)->Destroy(); }
};
}

extern "C" void sub_141744830() {
    SettingGuard g;
    DAT_14207a228 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14207a228);
}
