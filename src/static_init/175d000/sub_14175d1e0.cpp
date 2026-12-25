// name: Setting_fCombatInventoryMaxRangeEquippedBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3380 is the setting "fCombatInventoryMaxRangeEquippedBonus")
// sub_14175d1e0: init global GameSettingCollection setting, register via vcall +0x10, then release it at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a3380[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175d1e0(void) {
    SettingGuard g{DAT_1420a3380};
    *(void**)DAT_1420a3380 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a3380);
}
