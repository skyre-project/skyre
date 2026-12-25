// name: Setting_iAISocialDistanceToTriggerEvent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f900 is the setting "iAISocialDistanceToTriggerEvent")
// sub_141756bb0: set DAT_14209f900 to vtable, call getter's vfunc+0x10 with it, then dtor the global via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209f900;
extern "C" char DAT_1417e0360[];

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_14209f900)->Destroy(); }
};
}

extern "C" void sub_141756bb0() {
    SetGuard g;
    DAT_14209f900 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209f900);
}
