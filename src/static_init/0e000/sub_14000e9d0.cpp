// name: Setting_fAlignVeryGoodMinKarma_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420780d8 is the setting "fAlignVeryGoodMinKarma")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420780d8[];
extern "C" void Setting_fAlignVeryGoodMinKarma_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000e9d0() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420780d8);
    atexit(Setting_fAlignVeryGoodMinKarma_AtExit);
}
