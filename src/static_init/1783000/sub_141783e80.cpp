// name: Setting_sPlayTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae550 is the setting "sPlayTime")
// Stores a vtable pointer into DAT_1420ae550, calls a virtual on sub_1401499e0's result, then tears down the setting via a guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae550;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141783e80(void) {
    SettingGuard g{ (void**)&DAT_1420ae550 };
    DAT_1420ae550 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae550);
}
