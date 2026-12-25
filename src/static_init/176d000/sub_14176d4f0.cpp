// name: Setting_iPerkHandToHandBlockRecoilChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6870 is the setting "iPerkHandToHandBlockRecoilChance")
// Stores a vtable into DAT_1420a6870, calls its vfunc slot 0x10 on sub_1401499e0's result, then releases via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6870;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14176d4f0() {
    DAT_1420a6870 = (void*)vtbl_1417e0360;
    SettingGuard g{ (Setting*)&DAT_1420a6870 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a6870);
}
