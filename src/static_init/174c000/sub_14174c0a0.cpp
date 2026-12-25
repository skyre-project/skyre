// name: Setting_sPronounObjFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb10 is the setting "sPronounObjFemale")
// sub_14174c0a0: install SettingT<GameSettingCollection> vtable in global, call vslot+0x10 on sub_1401499e0() result, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cb10;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209cb10)->Destroy(); }
};
}

extern "C" void sub_14174c0a0() {
    SettingGuard g;
    DAT_14209cb10 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209cb10);
}
