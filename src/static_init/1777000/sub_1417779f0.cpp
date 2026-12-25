// name: Setting_fMagicCloudSpeedScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aafc8 is the setting "fMagicCloudSpeedScale")
// sub_1417779f0: set off_1420AAFC8 to SettingT vtable, call vfunc+0x10 on sub_1401499e0() result, then finalize the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aafc8;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417779f0() {
    DAT_1420aafc8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420aafc8 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420aafc8);
}
