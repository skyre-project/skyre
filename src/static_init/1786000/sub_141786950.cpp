// name: Setting_sRewardXP_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af918 is the setting "sRewardXP")
// sub_141786950: set SettingT global vtable, register it with GameSettingCollection (vslot 0x10), then destruct it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af918;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420af918)->Destroy(); }
};
}

extern "C" void sub_141786950() {
    SettingGuard g;
    DAT_1420af918 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420af918);
}
