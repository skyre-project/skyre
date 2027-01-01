// name: Setting_fSpecialLootMaxPCLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078fb8 is the setting "fSpecialLootMaxPCLevelMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"
#pragma comment(linker, "/alternatename:sub_141740f60=sub_141740f60")
extern "C" char desc_1417e0360[];
extern "C" void* DAT_142078fb8;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141740f60(void) throw(...) {
    try {
        fSpecialLootMaxPCLevelMult_Setting = (void*)desc_1417e0360;
        GameSettingCollection* settingCollection = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        settingCollection->Remove((void*)&fSpecialLootMaxPCLevelMult_Setting);
        ((Setting*)&fSpecialLootMaxPCLevelMult_Setting)->Destroy();
    } catch (...) {
        throw;
    }
}

#pragma comment(linker, "/include:sub_141740f60")
