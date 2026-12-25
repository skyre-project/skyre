// name: Setting_fAIMaxAngleRangeMovingToStartSceneDialogue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff78 is the setting "fAIMaxAngleRangeMovingToStartSceneDialogue")
// sub_141750260: init SettingT global vptr, call collection vfunc+0x10 with it, then destroy it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ff78;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
    void* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141750260() {
    SetGuard g = { (void*)&DAT_14209ff78 };
    DAT_14209ff78 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209ff78);
}
