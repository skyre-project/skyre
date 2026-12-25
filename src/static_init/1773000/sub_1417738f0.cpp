// name: Setting_fRumblePainTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9738 is the setting "fRumblePainTime")
// Init global SettingT<GameSettingCollection> vtable, register with singleton via vfunc+0x10, dtor on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a9738;
extern "C" char DAT_1417e0360[];
namespace {
struct SetGuard {
    void* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_1417738f0() {
    DAT_1420a9738 = SettingT_GameSettingCollection_vftable;
    SetGuard g = { (void*)&DAT_1420a9738 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a9738);
}
