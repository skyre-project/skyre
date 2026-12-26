// name: Setting_fSpecialLootMinZoneLevelMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078f88 is the setting "fSpecialLootMinZoneLevelMult")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078f88[];
extern "C" void Setting_fSpecialLootMinZoneLevelMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000f420() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078f88);
    atexit(Setting_fSpecialLootMinZoneLevelMult_AtExit);
}
