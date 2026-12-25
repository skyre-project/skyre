// name: Setting_sThirdOrdSuffix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a1c8 is the setting "sThirdOrdSuffix")
// Stores SettingT<GameSettingCollection> vftable into DAT_14207a1c8, calls vfunc+0x10 on sub_1401499e0() result, then releases the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207a1c8;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)&DAT_14207a1c8)->Destroy(); }
};
}

extern "C" void sub_141744c40() {
    SettingRelease g;
    DAT_14207a1c8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a1c8);
}
