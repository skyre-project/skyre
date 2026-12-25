// name: Setting_fResetTransitSoundRotationSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec10 is the setting "fResetTransitSoundRotationSpeed")
// sub_14177abf0: init SettingT<GameSettingCollection> global, call vfunc+0x10 on singleton, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aec10;

namespace {
struct TeardownGuard {
    void* p;
    TeardownGuard(void* q) : p(q) {}
    ~TeardownGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177abf0(void) {
    TeardownGuard g((void*)&DAT_1420aec10);
    DAT_1420aec10 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aec10);
}
