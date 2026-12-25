// name: Setting_fArrowBowMinTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a73c8 is the setting "fArrowBowMinTime")
// Stores SettingT<GameSettingCollection> vtable into a global, invokes virtual +0x10 on the singleton, then runs Setting cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a73c8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_fArrowBowMinTime)->Destroy(); }
};
}

extern "C" void sub_141762000(void) {
    SettingGuard g;
    Setting_fArrowBowMinTime = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fArrowBowMinTime);
}
