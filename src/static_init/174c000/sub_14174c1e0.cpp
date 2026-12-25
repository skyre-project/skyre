// name: Setting_sPronounPosObjFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb70 is the setting "sPronounPosObjFemale")
// sub_14174c1e0: install SettingT<GameSettingCollection> vtable into global, register it with the collection singleton, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cb70;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)&DAT_14209cb70)->Destroy(); }
};
}

extern "C" void sub_14174c1e0() {
    SettingGuard g;
    DAT_14209cb70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_14209cb70);
}
