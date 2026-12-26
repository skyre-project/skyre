// name: Setting_fSpecialLootMinPCLevelBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078f40 is the setting "fSpecialLootMinPCLevelBase")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078f40[];
extern "C" void Setting_fSpecialLootMinPCLevelBase_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000f2a0() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078f40);
    atexit(Setting_fSpecialLootMinPCLevelBase_AtExit);
}
