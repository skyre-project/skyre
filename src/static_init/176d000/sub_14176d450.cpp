// name: Setting_iPerkBlockDisarmChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6810 is the setting "iPerkBlockDisarmChance")
// sub_14176d450: init global GameSetting slot via singleton vtbl+0x10 call, then dtor the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6810;

namespace {
struct SettingSlotGuard {
    ~SettingSlotGuard() { ((Setting*)&DAT_1420a6810)->Destroy(); }
};
}

extern "C" void sub_14176d450() {
    SettingSlotGuard g;
    DAT_1420a6810 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a6810);
}
