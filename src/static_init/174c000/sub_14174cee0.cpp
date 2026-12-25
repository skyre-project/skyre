// name: Setting_sTestTopicSetting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209de68 is the setting "sTestTopicSetting")
// sub_14174cee0: set static GameSetting vptr, call vfunc+0x10 on sub_1401499e0() result, then release setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209de68[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14209de68)->Destroy(); }
};
}

extern "C" void sub_14174cee0(void) {
    SettingGuard g;
    *(void**)DAT_14209de68 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209de68);
}
