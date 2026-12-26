// name: Setting_fSpecialLootWeighting_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079000 is the setting "fSpecialLootWeighting")
#include "types/SettingInit.h"
extern "C" char g_vftable_142079000[];
extern "C" void Setting_fSpecialLootWeighting_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000f4a0() throw(...) {
    AddSetting<GameSettings>(g_vftable_142079000);
    atexit(Setting_fSpecialLootWeighting_AtExit);
}
