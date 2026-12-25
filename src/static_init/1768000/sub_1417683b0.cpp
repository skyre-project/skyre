// name: Setting_fMinesBlinkFast_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6600 is the setting "fMinesBlinkFast")
// sub_1417683b0: init global GameSettingCollection setting vtable, call getter, vfunc+0x10 on result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6600;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    Setting* p;
    ~SettingDtorGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417683b0() {
    DAT_1420a6600 = (void*)SettingT_GameSettingCollection_vftable;
    SettingDtorGuard g = { (Setting*)&DAT_1420a6600 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a6600);
}
