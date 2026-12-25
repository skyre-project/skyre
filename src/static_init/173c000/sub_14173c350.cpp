// name: Setting_sMagicEffectItemFortify_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420765a8 is the setting "sMagicEffectItemFortify")
// sub_14173c350: init GameSettingCollection-backed setting global, then dtor it via RAII guard (static-init thunk)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420765a8;
extern "C" char vtbl_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420765a8)->Destroy(); }
};
}

extern "C" void sub_14173c350(void) {
    Guard g;
    DAT_1420765a8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420765a8);
}
