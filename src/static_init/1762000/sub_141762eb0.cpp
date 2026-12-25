// name: Setting_fBloodSplatterMinSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6cd8 is the setting "fBloodSplatterMinSize")
// sub_141762eb0: init global SettingT vtable slot, register via virtual +0x10, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6cd8;
extern "C" char vtbl_1417e0360[];

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420a6cd8)->Destroy(); }
};
}

extern "C" void sub_141762eb0(void) {
    SetGuard g;
    DAT_1420a6cd8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6cd8);
}
