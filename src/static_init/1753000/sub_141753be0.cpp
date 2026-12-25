// name: Setting_fLockLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc90 is the setting "fLockLevelMult")
// sub_141753be0: sets static Setting vptr global, calls getter, invokes vfunc+0x10 with &global, then tears down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fc90;

namespace {
struct Tail {
    ~Tail() { ((Setting*)&DAT_14209fc90)->Destroy(); }
};
}

extern "C" void sub_141753be0() {
    Tail t;
    DAT_14209fc90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209fc90);
}
