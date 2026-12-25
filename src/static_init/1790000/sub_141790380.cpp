// name: Setting_sCameraShakeFilename_G_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b3c40 is the setting "sCameraShakeFilename_G")
// sub_141790380: init global SettingT vtable, register it via singleton vfunc+0x10, cleanup on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b3c40;
namespace {
struct Unreg {
    ~Unreg() { ((Setting*)&DAT_1420b3c40)->Destroy(); }
};
}
extern "C" void sub_141790380() {
    DAT_1420b3c40 = vtbl_1417e0360;
    Unreg g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b3c40);
}
