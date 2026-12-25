// name: Setting_sMagicGuideNoPath_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abac0 is the setting "sMagicGuideNoPath")
// Sets DAT_1420abac0 to the SettingT<GameSettingCollection> vtable, calls vfunc+0x10 on the singleton, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420abac0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingTeardown {
    ~SettingTeardown() { ((Setting*)&DAT_1420abac0)->Destroy(); }
};
}

extern "C" void sub_14177a420() {
    DAT_1420abac0 = (void*)vtbl_1417e0360;
    SettingTeardown g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420abac0);
}
