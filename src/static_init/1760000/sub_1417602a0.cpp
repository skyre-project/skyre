// name: Setting_fCombatShoutHeadTrackingAngleMovingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3008 is the setting "fCombatShoutHeadTrackingAngleMovingMult")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on the collection, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3008;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3008)->Destroy(); }
};
}

extern "C" void sub_1417602a0() {
    SettingGuard g;
    DAT_1420a3008 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a3008);
}
