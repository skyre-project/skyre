// name: Setting_fCombatAttackAnimationDrivenDelayTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1928 is the setting "fCombatAttackAnimationDrivenDelayTime")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420a1928, calls vfunc+0x10 on sub_1401499e0() result with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1928;

extern "C" void sub_141759220(void) {
    DAT_1420a1928 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1928);
    ((Setting*)&DAT_1420a1928)->Destroy();
}
