// name: Setting_sGenderFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cc00 is the setting "sGenderFemale")
// Static init of GameSettingCollection SettingT global: set vtable, register via virtual call, teardown on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209cc00[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174bec0() {
    SettingGuard g{DAT_14209cc00};
    *(void**)DAT_14209cc00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209cc00);
}
