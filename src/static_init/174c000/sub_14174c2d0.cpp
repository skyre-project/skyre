// name: Setting_sPronounRefMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb88 is the setting "sPronounRefMale")
// sub_14174c2d0: installs SettingT<GameSettingCollection> vftable into global, calls virtual +0x10 on singleton, then releases global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cb88;

namespace {
struct SettingGuard {
    void** p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174c2d0(void) {
    SettingGuard g = { (void**)&DAT_14209cb88 };
    DAT_14209cb88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209cb88);
}
