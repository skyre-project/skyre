// name: Setting_fSandboxDurationBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0aa0 is the setting "fSandboxDurationBase")
// sub_141754e00: set DAT_1420a0aa0 to SettingT vftable, virtual-call singleton with &global, then release global via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0aa0;

namespace {
struct Scope {
    ~Scope() { ((Setting*)&DAT_1420a0aa0)->Destroy(); }
};
}

extern "C" void sub_141754e00() {
    Scope s;
    DAT_1420a0aa0 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a0aa0);
}
