// name: Setting_sNo_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abca0 is the setting "sNo")
// Sets DAT_1420abca0 to SettingT<GameSettingCollection> vftable, registers it via vcall, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abca0;

namespace {
struct CellGuard {
    ~CellGuard() { ((Setting*)&DAT_1420abca0)->Destroy(); }
};
}

extern "C" void sub_1417824e0(void) {
    CellGuard g;
    DAT_1420abca0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abca0);
}
