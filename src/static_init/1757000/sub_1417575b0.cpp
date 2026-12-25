// name: Setting_iGuardWarnings_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0758 is the setting "iGuardWarnings")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0758;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0758)->Destroy(); }
};
}

// SettingT<GameSettingCollection> static init: register vtable, call virtual on collection, tear down.
extern "C" void sub_1417575b0() {
    SettingGuard g;
    DAT_1420a0758 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a0758);
}
