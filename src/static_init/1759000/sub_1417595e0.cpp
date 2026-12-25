// name: Setting_fCombatAttackMovingStrikeAngleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1868 is the setting "fCombatAttackMovingStrikeAngleMult")
// sub_1417595e0: init global GameSettingCollection setting slot, call vfunc+0x10 on singleton, then dtor slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1868;
namespace {
struct SlotGuard {
    ~SlotGuard() { ((Setting*)&DAT_1420a1868)->Destroy(); }
};
}
extern "C" void sub_1417595e0(void) {
    SlotGuard g;
    DAT_1420a1868 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1868);
}
