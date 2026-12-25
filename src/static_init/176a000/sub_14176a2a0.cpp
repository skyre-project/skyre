// name: Setting_fVATSCamTransRBRampup_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a55f8 is the setting "fVATSCamTransRBRampup")
// sub_14176a2a0: store SettingT<GameSettingCollection> vftable into global, call sub_1401499e0 and virtual +0x10 on result, then release global via sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a55f8;
namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a55f8)->Destroy(); }
};
}
extern "C" void sub_14176a2a0() {
    Guard g;
    DAT_1420a55f8 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a55f8);
}
