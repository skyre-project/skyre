// name: Setting_fClothingJewelryBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a85c8 is the setting "fClothingJewelryBase")
// sub_14176e850: init global GameSettingCollection setting pointer, call vfunc+0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a85c8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a85c8)->Destroy(); }
};
}

extern "C" void sub_14176e850() {
    DAT_1420a85c8 = (void*)vtbl_1417e0360;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a85c8);
}
