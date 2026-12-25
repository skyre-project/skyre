// name: Setting_sMiscPlayerDeadMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc30 is the setting "sMiscPlayerDeadMessage")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acc30;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141781f90(void) {
    DAT_1420acc30 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420acc30 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420acc30);
}
