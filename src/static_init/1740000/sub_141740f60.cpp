// name: Setting_fSpecialLootMaxPCLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078fb8 is the setting "fSpecialLootMaxPCLevelMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#pragma comment(linker, "/alternatename:sub_141740f60=sub_141740f60")
extern "C" char desc_1417e0360[];
extern "C" void* DAT_142078fb8;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_141740f60(void) {
    try {
        DAT_142078fb8 = (void*)desc_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142078fb8);
        ((Setting*)&DAT_142078fb8)->Destroy();
    } catch (...) {
        throw;
    }
}

#pragma comment(linker, "/include:sub_141740f60")
