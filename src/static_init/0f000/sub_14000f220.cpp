// name: Setting_fSpecialLootMaxZoneLevelMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078fe8 is the setting "fSpecialLootMaxZoneLevelMult")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078fe8[];
extern "C" void Setting_fSpecialLootMaxZoneLevelMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000f220() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078fe8);
    atexit(Setting_fSpecialLootMaxZoneLevelMult_AtExit);
}
