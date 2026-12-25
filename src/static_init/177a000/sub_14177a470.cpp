// name: Setting_sMagicTelekinesisNoRecast_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab3d0 is the setting "sMagicTelekinesisNoRecast")
// sub_14177a470: init GameSettingCollection setting global via getter vfunc, then cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ab3d0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab3d0)->Destroy(); }
};
}

extern "C" void sub_14177a470(void) {
    SettingGuard g;
    DAT_1420ab3d0 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420ab3d0);
}
