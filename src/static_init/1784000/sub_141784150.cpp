// name: Setting_sPoisonUnableToPoison_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af600 is the setting "sPoisonUnableToPoison")
// sub_141784150: set vftable on global setting, call getter + vfunc+0x10, then sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420af600[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141784150() {
    SettingGuard g(DAT_1420af600);
    *(void**)DAT_1420af600 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420af600);
}
