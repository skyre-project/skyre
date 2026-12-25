// name: Setting_iHorseTurnDegreesPerSecond_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ac0 is the setting "iHorseTurnDegreesPerSecond")
// sub_141775f10: init global SettingT vftable slot, call getter + vcall +0x10, then cleanup sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8ac0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8ac0)->Destroy(); }
};
}

extern "C" void sub_141775f10() {
    DAT_1420a8ac0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a8ac0);
}
