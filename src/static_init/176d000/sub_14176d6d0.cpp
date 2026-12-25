// name: Setting_iStaggerAttackChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6078 is the setting "iStaggerAttackChance")
// sub_14176d6d0: init GameSettingCollection setting global via vfunc+0x10, then dtor it at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6078;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a6078)->Destroy(); }
};
}

extern "C" void sub_14176d6d0(void) {
    SettingGuard g;
    DAT_1420a6078 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a6078);
}
