// name: Setting_iXPRewardKillNPCVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b25c8 is the setting "iXPRewardKillNPCVeryEasy")
// sub_14178c6a0: static-init thunk; stores SettingT vtable into DAT_1420b25c8, registers via vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b25c8;

extern "C" void sub_14178c6a0(void) {
    try {
        DAT_1420b25c8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b25c8);
        ((Setting*)&DAT_1420b25c8)->Destroy();
    } catch (...) {
        throw;
    }
}
