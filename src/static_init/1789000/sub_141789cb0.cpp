// name: Setting_fTrackXY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b03b8 is the setting "fTrackXY")
// sub_141789cb0: static-init thunk; sets DAT_1420b03b8 vptr, calls factory + virtual init, then cleanup via guard dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b03b8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b03b8)->Destroy(); }
};
}

extern "C" void sub_141789cb0() {
    SettingGuard g;
    DAT_1420b03b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420b03b8);
}
