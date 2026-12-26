// name: Setting_fSpecialLootMinPCLevelMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078f58 is the setting "fSpecialLootMinPCLevelMult")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078f58[];
extern "C" void Setting_fSpecialLootMinPCLevelMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000f320() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078f58);
    atexit(Setting_fSpecialLootMinPCLevelMult_AtExit);
}
