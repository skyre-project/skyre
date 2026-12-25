// name: Setting_iMagicLightMaxCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab148 is the setting "iMagicLightMaxCount")
// sub_14177a100: set global GameSettingCollection setting vtable, call vfunc+0x10, then destroy via guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ab148;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab148)->Destroy(); }
};
}

extern "C" void sub_14177a100() {
    SettingGuard g;
    DAT_1420ab148 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab148);
}
