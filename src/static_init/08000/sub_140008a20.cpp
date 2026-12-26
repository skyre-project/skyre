// name: Setting_fMagicBoltOptimalDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076b68 is the setting "fMagicBoltOptimalDistance")
#include "types/SettingInit.h"
extern "C" char DAT_142076b68[];
extern "C" void Setting_fMagicBoltOptimalDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140008a20() throw(...) {
    AddSetting<GameSettings>(DAT_142076b68);
    atexit(Setting_fMagicBoltOptimalDistance_AtExit);
}
