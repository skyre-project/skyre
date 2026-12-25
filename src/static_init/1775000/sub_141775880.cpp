// name: Setting_iClassSorcerer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a08 is the setting "iClassSorcerer")
// sub_141775880: store SettingT<GameSettingCollection> vftable into global, register it with singleton (vslot 2), then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9a08;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9a08)->Destroy(); }
};
}

extern "C" void sub_141775880() {
    SettingGuard g;
    DAT_1420a9a08 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a9a08);
}
