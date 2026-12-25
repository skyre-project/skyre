// name: Setting_fAIMoveDistanceToRecalcTravelPath_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fe10 is the setting "fAIMoveDistanceToRecalcTravelPath")
// sub_141750580: init DAT_14209fe10 to SettingT<GameSettingCollection> vtable, register via collection vfunc+0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209fe10;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141750580(void) {
    SettingGuard g = { (void**)&DAT_14209fe10 };
    DAT_14209fe10 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14209fe10);
}
