// name: Setting_fVATSMoveCameraMaxSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6360 is the setting "fVATSMoveCameraMaxSpeed")
// sub_14176aca0: set SettingT<GameSettingCollection> vptr in global, notify singleton via vfunc +0x10, then finalize the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6360;

namespace {
struct SettingGuard {
    Setting* p;
    SettingGuard(Setting* q) : p(q) {}
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14176aca0() {
    DAT_1420a6360 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g((Setting*)&DAT_1420a6360);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6360);
}
