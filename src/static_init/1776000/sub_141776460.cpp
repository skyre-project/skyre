// name: Setting_iPersuasionBribeRefuse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a90c0 is the setting "iPersuasionBribeRefuse")
// sub_141776460: init global SettingT vtable, virtual dispatch on getter result, teardown global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a90c0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a90c0)->Destroy(); }
};
}

extern "C" void sub_141776460() {
    DAT_1420a90c0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a90c0);
}
