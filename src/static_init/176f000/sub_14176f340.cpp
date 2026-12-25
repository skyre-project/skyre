// name: Setting_fDiffMultHPByPCVH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa668 is the setting "fDiffMultHPByPCVH")
// sub_14176f340: stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on singleton, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa668;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)&DAT_1420aa668)->Destroy(); }
};
}

extern "C" void sub_14176f340(void) {
    SettingGuard g;
    DAT_1420aa668 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420aa668);
}
