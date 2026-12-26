// name: Setting_fSpecialLootMaxZoneLevelBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078fd0 is the setting "fSpecialLootMaxZoneLevelBase")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078fd0[];
extern "C" void Setting_fSpecialLootMaxZoneLevelBase_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000f1a0() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078fd0);
    atexit(Setting_fSpecialLootMaxZoneLevelBase_AtExit);
}
