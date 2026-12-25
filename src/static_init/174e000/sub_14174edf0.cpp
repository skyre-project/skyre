// name: Setting_fStarsRotateZAxis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e8b0 is the setting "fStarsRotateZAxis")
// Stores a vtable into a global setting slot, invokes a registered handler via vtable +0x10, then releases the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e8b0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14174edf0() {
    SettingGuard g{ (Setting*)&DAT_14209e8b0 };
    DAT_14209e8b0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209e8b0);
}
