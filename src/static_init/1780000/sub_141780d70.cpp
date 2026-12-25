// name: Setting_sKinectNotCalibrated_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa20 is the setting "sKinectNotCalibrated")
// sub_141780d70: stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on settings collection, then releases the global via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420afa20;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420afa20)->Destroy(); }
};
}

extern "C" void sub_141780d70() {
    SettingGuard g;
    DAT_1420afa20 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420afa20);
}
