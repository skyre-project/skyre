// name: Setting_fClothingClassScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8610 is the setting "fClothingClassScale")
// sub_14176e800: stores SettingT<GameSettingCollection> vtable into global, virtual-calls the collection, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8610;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176e800(void) {
    SettingGuard g = { &DAT_1420a8610 };
    DAT_1420a8610 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a8610);
}
