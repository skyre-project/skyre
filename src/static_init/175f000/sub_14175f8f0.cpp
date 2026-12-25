// name: Setting_fCombatRestoreMagickaRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2dc8 is the setting "fCombatRestoreMagickaRestrictTime")
// sub_14175f8f0: set global to SettingT<GameSettingCollection> vftable, call getter, vfunc+0x10 on result, then sub_140fc2320 cleanup on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2dc8;
extern "C" char vtbl_1417e0360[];

namespace {
struct Cleanup {
    ~Cleanup() { ((Setting*)&DAT_1420a2dc8)->Destroy(); }
};
}

extern "C" void sub_14175f8f0() {
    DAT_1420a2dc8 = (void*)vtbl_1417e0360;
    Cleanup c;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2dc8);
}
