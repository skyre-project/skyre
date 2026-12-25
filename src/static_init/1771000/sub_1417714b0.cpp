// name: Setting_fMoveFlyWalkMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa470 is the setting "fMoveFlyWalkMult")
// sub_1417714b0: static-init thunk; sets vftable into DAT_1420aa470, registers it via vslot+0x10, teardown on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa470;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417714b0() {
    DAT_1420aa470 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420aa470 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420aa470);
}
