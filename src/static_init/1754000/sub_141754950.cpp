// name: Setting_fRelationshipMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f288 is the setting "fRelationshipMult")
// sub_141754950: init GameSettingCollection setting global via vtable slot +0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f288;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f288)->Destroy(); }
};
}

extern "C" void sub_141754950() {
    SettingGuard g;
    DAT_14209f288 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f288);
}
