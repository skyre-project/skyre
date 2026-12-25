// name: Setting_iSkillUsageSneakFullDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa9e0 is the setting "iSkillUsageSneakFullDetection")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa9e0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420aa9e0)->Destroy(); }
};
}

// sub_141776a00: set GameSettingCollection setting global, call virtual +0x10, then release it.
extern "C" void sub_141776a00() {
    Guard g;
    DAT_1420aa9e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aa9e0);
}
