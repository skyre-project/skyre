// name: Setting_sSmithingConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afe40 is the setting "sSmithingConfirm")
// sub_141787760: stores SettingT<GameSettingCollection> vftable into global, calls virtual on singleton, then cleans up global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420afe40;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420afe40)->Destroy(); }
};
}

extern "C" void sub_141787760() {
    SettingGuard g;
    DAT_1420afe40 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afe40);
}
