// name: Setting_fMagicFogOptimalDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076bc8 is the setting "fMagicFogOptimalDistance")
#include "types/SettingInit.h"
extern "C" char DAT_142076bc8[];
extern "C" void Setting_fMagicFogOptimalDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140008c20() throw(...) {
    AddSetting<GameSettings>(DAT_142076bc8);
    atexit(Setting_fMagicFogOptimalDistance_AtExit);
}
