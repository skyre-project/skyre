// name: Setting_sGotAwayWithStealing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad230 is the setting "sGotAwayWithStealing")
// Stores the SettingT vtable into a global, dispatches a virtual call on the GameSettingCollection singleton, then tears the global down via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad230;

namespace {
struct SettingGuard {
    void* self;
    ~SettingGuard() { ((Setting*)self)->Destroy(); }
};
}

extern "C" void sub_14177fc40() {
    DAT_1420ad230 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420ad230 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad230);
}
