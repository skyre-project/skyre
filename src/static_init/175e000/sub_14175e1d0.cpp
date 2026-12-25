// name: Setting_fCombatMagicProjectileFiringArc_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a68 is the setting "fCombatMagicProjectileFiringArc")
// Sets DAT_1420a2a68 to the SettingT<GameSettingCollection> vtable, calls its virtual +0x10 on the singleton, then tears it down via guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2a68;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SetGuard {
    void* p;
    SetGuard(void* q) : p(q) {}
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_14175e1d0(void) {
    DAT_1420a2a68 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g((void*)&DAT_1420a2a68);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2a68);
}
