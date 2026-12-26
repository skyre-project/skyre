// name: Setting_fSpecialLootMaxPCLevelMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078fb8 is the setting "fSpecialLootMaxPCLevelMult")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078fb8[];
extern "C" void Setting_fSpecialLootMaxPCLevelMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000f120() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078fb8);
    atexit(Setting_fSpecialLootMaxPCLevelMult_AtExit);
}
