// name: Setting_sInsufficientGoldToTrain_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae790 is the setting "sInsufficientGoldToTrain")
// sub_141780910: store SettingT vtable into global, call getter, invoke vfunc+0x10 with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae790;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ae790)->Destroy(); }
};
}

extern "C" void sub_141780910() {
    SettingGuard g;
    DAT_1420ae790 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ae790);
}
