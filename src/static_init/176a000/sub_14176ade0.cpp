// name: Setting_fVATSPlaybackDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a55c8 is the setting "fVATSPlaybackDelay")
// Sets DAT_1420a55c8 to the GameSettingCollection setting vtable, dispatches via the factory object's slot +0x10, then releases the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a55c8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a55c8)->Destroy(); }
};
}

extern "C" void sub_14176ade0() {
    DAT_1420a55c8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a55c8);
}
