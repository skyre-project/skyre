// name: Setting_fCombatDialogueBlockDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f20 is the setting "fCombatDialogueBlockDistanceMult")
// sub_141763cc0: install SettingT<GameSettingCollection> vtable into global, call virtual init, then tear down via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a4f20[];

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)DAT_1420a4f20)->Destroy(); }
};
}

extern "C" void sub_141763cc0(void) {
    TeardownGuard g;
    *(void**)DAT_1420a4f20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a4f20);
}
