// name: Setting_sHairColor0_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace88 is the setting "sHairColor0")
// Stores SettingT<GameSettingCollection> vptr into static setting object, registers it with the collection (vfunc +0x10), then runs its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ace88[];

namespace {
struct SetGuard {
    char* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177ff10(void) {
    SetGuard g = { DAT_1420ace88 };
    *(void**)DAT_1420ace88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ace88);
}
