// name: Setting_fMagicRangeTargetCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aacc8 is the setting "fMagicRangeTargetCostMult")
// Static init: set SettingT vtable into global, call getter, virtual-register it, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aacc8;
namespace {
struct GlobalGuard {
    ~GlobalGuard() { ((Setting*)&DAT_1420aacc8)->Destroy(); }
};
}
extern "C" void sub_1417786c0(void) {
    GlobalGuard g;
    DAT_1420aacc8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420aacc8);
}
