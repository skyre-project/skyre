// name: Setting_fCombatCoverMinimumActiveRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2600 is the setting "fCombatCoverMinimumActiveRange")
// sub_14175a8f0: static-init thunk; set GameSettingCollection setting vtable on global, register it via vfunc+0x10, dtor at exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2600;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175a8f0(void) {
    SettingGuard g = { (void**)&DAT_1420a2600 };
    DAT_1420a2600 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2600);
}
