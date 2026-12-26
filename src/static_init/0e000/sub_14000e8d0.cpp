// name: Setting_fAlignGoodMinKarma_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420780c0 is the setting "fAlignGoodMinKarma")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420780c0[];
extern "C" void Setting_fAlignGoodMinKarma_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000e8d0() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420780c0);
    atexit(Setting_fAlignGoodMinKarma_AtExit);
}
