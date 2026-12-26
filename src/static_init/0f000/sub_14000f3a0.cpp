// name: Setting_fSpecialLootMinZoneLevelBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078f70 is the setting "fSpecialLootMinZoneLevelBase")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078f70[];
extern "C" void Setting_fSpecialLootMinZoneLevelBase_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000f3a0() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078f70);
    atexit(Setting_fSpecialLootMinZoneLevelBase_AtExit);
}
