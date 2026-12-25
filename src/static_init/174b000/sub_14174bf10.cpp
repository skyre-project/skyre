// name: Setting_sGenderMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cbe8 is the setting "sGenderMale")
// sub_14174bf10: store vtable into DAT_14209cbe8, call vfunc+0x10 on sub_1401499e0() result, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cbe8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209cbe8)->Destroy(); }
};
}

extern "C" void sub_14174bf10() {
    SettingGuard g;
    DAT_14209cbe8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209cbe8);
}
