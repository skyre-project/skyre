// name: Setting_iAvoidHurtingNonTargetsResponsibility_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a45a8 is the setting "iAvoidHurtingNonTargetsResponsibility")
// Sets the SettingT<GameSettingCollection> global's vptr, calls vfunc+0x10 on the singleton, then runs the global's cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a45a8[];

namespace {
struct SettingGuard {
    char* obj;
    ~SettingGuard() { ((Setting*)obj)->Destroy(); }
};
}

extern "C" void sub_14176cdc0() {
    *(void**)DAT_1420a45a8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { DAT_1420a45a8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a45a8);
}
