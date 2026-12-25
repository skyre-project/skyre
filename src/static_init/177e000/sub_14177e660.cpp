// name: Setting_sDone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abdd8 is the setting "sDone")
// sub_14177e660: store vtable into global setting, call getter + vfunc(+0x10), then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420abdd8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_14177e660(void) {
    *(void**)DAT_1420abdd8 = SettingT_GameSettingCollection_vftable;
    Guard g{ (Setting*)DAT_1420abdd8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420abdd8);
}
