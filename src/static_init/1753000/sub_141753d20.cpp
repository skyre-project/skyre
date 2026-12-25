// name: Setting_fLockPickQualityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fcc0 is the setting "fLockPickQualityMult")
// sub_141753d20: static-init thunk; set SettingT<GameSettingCollection> vftable, register with collection, then dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209fcc0;

namespace {
struct SettingGuard {
    SettingGuard() {}
    ~SettingGuard() { ((Setting*)&DAT_14209fcc0)->Destroy(); }
};
}

extern "C" void sub_141753d20() {
    SettingGuard g;
    DAT_14209fcc0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fcc0);
}
