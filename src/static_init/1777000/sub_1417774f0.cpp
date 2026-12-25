// name: Setting_fMagicBarrierSpacing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab958 is the setting "fMagicBarrierSpacing")
// sub_1417774f0: stores SettingT vtable into DAT_1420ab958, calls virtual +0x10 on sub_1401499e0() result, then dtors the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ab958;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab958)->Destroy(); }
};
}

extern "C" void sub_1417774f0() {
    SettingGuard g;
    DAT_1420ab958 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ab958);
}
