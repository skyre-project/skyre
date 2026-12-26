// name: Setting_fAlignEvilMaxKarma_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420780a8 is the setting "fAlignEvilMaxKarma")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420780a8[];
extern "C" void Setting_fAlignEvilMaxKarma_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000e850() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420780a8);
    atexit(Setting_fAlignEvilMaxKarma_AtExit);
}
