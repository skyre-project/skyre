// name: Setting_fAlignVeryEvilMaxKarma_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078090 is the setting "fAlignVeryEvilMaxKarma")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078090[];
extern "C" void Setting_fAlignVeryEvilMaxKarma_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000e950() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078090);
    atexit(Setting_fAlignVeryEvilMaxKarma_AtExit);
}
