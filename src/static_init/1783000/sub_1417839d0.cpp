// name: Setting_sOrcish_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afb40 is the setting "sOrcish")
// sub_1417839d0: store Setting vtable to DAT_1420afb40, virtual call on sub_1401499e0() result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afb40;

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420afb40)->Destroy(); }
};
}

extern "C" void sub_1417839d0() {
    SettingGuard g;
    DAT_1420afb40 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420afb40);
}
