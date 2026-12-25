// name: Setting_fSubmergedLinearDampingH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9408 is the setting "fSubmergedLinearDampingH")
// sub_1417744d0: install SettingT<GameSettingCollection> vtable into global setting, register with collection via vslot 0x10, then release it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a9408[];
namespace {
struct SettingRef {
    Setting* s;
    ~SettingRef() { s->Destroy(); }
};
}
extern "C" void sub_1417744d0() {
    *(void**)DAT_1420a9408 = SettingT_GameSettingCollection_vftable;
    SettingRef g = { (Setting*)DAT_1420a9408 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a9408);
}
