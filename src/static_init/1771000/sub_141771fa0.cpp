// name: Setting_fPersAdmirePers_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8040 is the setting "fPersAdmirePers")
// sub_141771fa0: init GameSettingCollection setting global, dispatch virtual on singleton, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8040;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141771fa0(void) {
    SettingGuard g = { (Setting*)&DAT_1420a8040 };
    DAT_1420a8040 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8040);
}
