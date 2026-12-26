// name: Setting_fSpecialLootMaxPCLevelBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078fa0 is the setting "fSpecialLootMaxPCLevelBase")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078fa0[];
extern "C" void Setting_fSpecialLootMaxPCLevelBase_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000f0a0() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078fa0);
    atexit(Setting_fSpecialLootMaxPCLevelBase_AtExit);
}
