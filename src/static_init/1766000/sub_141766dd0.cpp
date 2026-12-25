// name: Setting_fGrenadeRestitution_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6510 is the setting "fGrenadeRestitution")
// sub_141766dd0: store SettingT<GameSettingCollection> vptr into global, virtual-call via sub_1401499e0, then sub_140fc2320 on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a6510[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141766dd0() {
    SettingGuard g = { DAT_1420a6510 };
    *(void**)DAT_1420a6510 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a6510);
}
