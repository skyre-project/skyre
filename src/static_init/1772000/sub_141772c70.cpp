// name: Setting_fPersuasionMinInput_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8460 is the setting "fPersuasionMinInput")
// sub_141772c70: init static GameSettingCollection setting (vtbl store, register via vfunc+0x10, dtor on exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_1420a8460[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a8460)->Destroy(); }
};
}

extern "C" void sub_141772c70() {
    SettingGuard g;
    *(void**)DAT_1420a8460 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a8460);
}
