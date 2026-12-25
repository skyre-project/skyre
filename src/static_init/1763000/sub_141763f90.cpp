// name: Setting_fCombatDialogueTauntMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d10 is the setting "fCombatDialogueTauntMaxElapsedTime")
// SettingT<GameSettingCollection> global init: set vptr, register with collection via vfunc+0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a4d10[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    SettingGuard(char* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141763f90() {
    SettingGuard g(DAT_1420a4d10);
    *(void**)DAT_1420a4d10 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a4d10);
}
