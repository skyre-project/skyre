// name: Setting_fMagicGuideSpacing_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aba90 is the setting "fMagicGuideSpacing")
#include "types/SettingInit.h"
extern "C" char desc_1420aba90[];
extern "C" void dtor_141778350();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066900() throw(...) {
    AddSetting<GameSettings>(desc_1420aba90);
    atexit(dtor_141778350);
}
