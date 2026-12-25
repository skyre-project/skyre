// name: Setting_fArrowBounceBlockPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7368 is the setting "fArrowBounceBlockPercentage")
// sub_141761ec0: set SettingT<GameSettingCollection> vftable on global, dispatch vfunc+0x10, then destroy via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a7368[];
extern "C" char DAT_1417e0360[];

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)DAT_1420a7368)->Destroy(); }
};
}

extern "C" void sub_141761ec0() {
    SetGuard g;
    *(void**)DAT_1420a7368 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a7368);
}
