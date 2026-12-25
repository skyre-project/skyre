// name: Setting_fSneakPerceptionSkillMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed60 is the setting "fSneakPerceptionSkillMin")
// Stores a SettingT vptr into a global, calls a virtual on sub_1401499e0's result, then tears the global down via RAII.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209ed60;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209ed60)->Destroy(); }
};
}

extern "C" void sub_141755d00() {
    SettingGuard g;
    DAT_14209ed60 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209ed60);
}
