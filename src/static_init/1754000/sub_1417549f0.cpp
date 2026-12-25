// name: Setting_fReservationExpirationSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0890 is the setting "fReservationExpirationSeconds")
// sub_1417549f0: init global SettingT<GameSettingCollection> at DAT_1420a0890, notify singleton via vfunc+0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a0890[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a0890)->Destroy(); }
};
}

extern "C" void sub_1417549f0(void) {
    SettingGuard g;
    *(void**)DAT_1420a0890 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a0890);
}
