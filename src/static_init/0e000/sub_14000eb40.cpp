// name: Setting_fAlignMinKarma_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078108 is the setting "fAlignMinKarma")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078108[];
extern "C" void Setting_fAlignMinKarma_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000eb40() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078108);
    atexit(Setting_fAlignMinKarma_AtExit);
}
