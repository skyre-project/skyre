// name: Setting_fAlignMaxKarma_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078120 is the setting "fAlignMaxKarma")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078120[];
extern "C" void Setting_fAlignMaxKarma_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000eac0() throw(...) {
    AddSetting<GameSettings>(g_vftable_142078120);
    atexit(Setting_fAlignMaxKarma_AtExit);
}
