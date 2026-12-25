// name: Setting_iAVDSkillsLevelUp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ca80 is the setting "iAVDSkillsLevelUp")
// Sets DAT_14209ca80 to the SettingT<GameSettingCollection> vtable, calls a virtual on the sub_1401499e0() singleton, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209ca80[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14209ca80)->Destroy(); }
};
}

extern "C" void sub_14174bca0() {
    SettingGuard g;
    *(void**)DAT_14209ca80 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209ca80);
}
