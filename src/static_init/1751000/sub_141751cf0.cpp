// name: Setting_fCrimeSoundMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f1b0 is the setting "fCrimeSoundMult")
// sub_141751cf0: init global Setting vptr, call getter + vslot 0x10 with it, then sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f1b0;

namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141751cf0() {
    DAT_14209f1b0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g(&DAT_14209f1b0);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f1b0);
}
