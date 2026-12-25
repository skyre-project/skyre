// name: Setting_fTemperingSkillUseMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaae8 is the setting "fTemperingSkillUseMult")
// sub_141774890: set SettingT vtable into DAT_1420aaae8, call vfunc+0x10 on singleton, then cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420aaae8[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420aaae8)->Destroy(); }
};
}

extern "C" void sub_141774890() {
    SettingGuard g;
    *(void**)DAT_1420aaae8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aaae8);
}
