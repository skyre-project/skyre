// name: Setting_fCombatAdvanceNormalAttackChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5dc0 is the setting "fCombatAdvanceNormalAttackChance")
// sub_141763130: seed global setting vtable, call getter, dispatch vslot 0x10 on it, then finalize the setting.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5dc0;

extern "C" void sub_141763130() {
  try {
    DAT_1420a5dc0 = (void*)SettingT_GameSettingCollection_vftable;
    void* v0 = GameSettingCollection_GetSingleton();
    void** vt = *(void***)v0;
    ((GameSettingCollection*)v0)->Remove((void*)&DAT_1420a5dc0);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Setting*)&DAT_1420a5dc0)->Destroy();
  } catch (...) {
    throw;
  }
}
