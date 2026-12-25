// name: Setting_fCombatAdvancePathRetryTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1cd0 is the setting "fCombatAdvancePathRetryTime")
// sub_141758960: set DAT_1420a1cd0 to SettingT vftable, call vfunc+0x10 on singleton, then release setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1cd0;

namespace {
struct Dtor {
    ~Dtor() { ((Setting*)&DAT_1420a1cd0)->Destroy(); }
};
}

extern "C" void sub_141758960() {
    Dtor d;
    DAT_1420a1cd0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a1cd0);
}
