// name: Setting_fCombatSneak1HMaceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b3f0 is the setting "fCombatSneak1HMaceMult")
// sub_141747480: store SettingT vtable into global, virtual-call sub_1401499e0 result with it, then release via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207b3f0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141747480() {
    SettingGuard g = { (Setting*)DAT_14207b3f0 };
    *(void**)DAT_14207b3f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_14207b3f0);
}
