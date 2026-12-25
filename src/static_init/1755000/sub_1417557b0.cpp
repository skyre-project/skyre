// name: Setting_fSneakBaseValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb50 is the setting "fSneakBaseValue")
// sub_1417557b0: set GameSettingCollection setting vtable global, virtual-dispatch on singleton, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209eb50;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209eb50)->Destroy(); }
};
}

extern "C" void sub_1417557b0(void) {
    SettingGuard g;
    DAT_14209eb50 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209eb50);
}
