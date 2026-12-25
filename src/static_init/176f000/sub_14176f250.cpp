// name: Setting_fDiffMultHPByPCL_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa680 is the setting "fDiffMultHPByPCL")
// sub_14176f250: init global GameSetting vtable, call vfunc on collection from sub_1401499e0, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420aa680[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420aa680)->Destroy(); }
};
}

extern "C" void sub_14176f250() {
    SettingGuard g;
    *(void**)DAT_1420aa680 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_1420aa680);
}
