// name: Setting_fPersuasionMaxDisposition_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8430 is the setting "fPersuasionMaxDisposition")
// sub_141772b30: store SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8430;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8430)->Destroy(); }
};
}

extern "C" void sub_141772b30() {
    SettingGuard g;
    DAT_1420a8430 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8430);
}
