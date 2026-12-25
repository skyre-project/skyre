// name: Setting_fCombatCoverWaitTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2648 is the setting "fCombatCoverWaitTimeMin")
// sub_14175adf0: init global GameSetting vtable slot, virtual-call via factory object, then dtor the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2648;

namespace {
struct SettingSlotGuard {
    ~SettingSlotGuard() { ((Setting*)&DAT_1420a2648)->Destroy(); }
};
}

extern "C" void sub_14175adf0() {
    SettingSlotGuard g;
    DAT_1420a2648 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a2648);
}
