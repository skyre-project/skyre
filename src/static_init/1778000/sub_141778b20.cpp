// name: Setting_fMagicTelekinesisDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab388 is the setting "fMagicTelekinesisDamageMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ab388[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141778b20() {
    *(char**)DAT_1420ab388 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { DAT_1420ab388 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420ab388);
}
