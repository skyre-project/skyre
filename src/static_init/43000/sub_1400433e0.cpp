// name: Setting_fAIRangMagicSpellMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a43e0 is the setting "fAIRangMagicSpellMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a43e0[];
extern "C" void dtor_141761bf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400433e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a43e0);
    atexit(dtor_141761bf0);
}
