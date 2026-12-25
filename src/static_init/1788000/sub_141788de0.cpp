// name: Setting_sWitnessKilled_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af9d8 is the setting "sWitnessKilled")
// sub_141788de0: publish SettingT<GameSettingCollection> vftable into global, call virtual +0x10 on sub_1401499e0() result, then release the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af9d8;

namespace {
struct ReleaseGlobal {
    ~ReleaseGlobal() { ((Setting*)&DAT_1420af9d8)->Destroy(); }
};
}

extern "C" void sub_141788de0() {
    ReleaseGlobal g;
    DAT_1420af9d8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af9d8);
}
