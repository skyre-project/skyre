// name: Setting_fClosetoPlayerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0710 is the setting "fClosetoPlayerDistance")
// sub_141751980: set GameSettingCollection setting global, call vfunc +0x10 on singleton, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0710;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0710)->Destroy(); }
};
}

extern "C" void sub_141751980() {
    DAT_1420a0710 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a0710);
}
