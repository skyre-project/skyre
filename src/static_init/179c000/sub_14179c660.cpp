// name: Setting_fPlayerVelocitySampleInterval_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b7348 is the setting "fPlayerVelocitySampleInterval")
// sub_14179c660: store SettingT<GameSettingCollection> vftable into global, register with collection, release via guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b7348;
namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}
extern "C" void sub_14179c660() {
    DAT_1420b7348 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420b7348 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b7348);
}
