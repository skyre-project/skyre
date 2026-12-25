// name: Setting_sSexFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae988 is the setting "sSexFemale")
// sub_141787260: store Setting vtable into global, call GameSettingCollection vfunc+0x10 with &global, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ae988;

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420ae988)->Destroy(); }
};
}

extern "C" void sub_141787260() {
    SettingGlobalGuard guard;
    DAT_1420ae988 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ae988);
}
