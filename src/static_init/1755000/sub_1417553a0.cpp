// name: Setting_fSandboxLunchMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a10 is the setting "fSandboxLunchMin")
// sub_1417553a0: init global Setting vtable slot, call vfunc on sub_1401499e0() result, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0a10;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417553a0() {
    DAT_1420a0a10 = vtbl_1417e0360;
    SettingGuard g{ (Setting*)&DAT_1420a0a10 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a0a10);
}
