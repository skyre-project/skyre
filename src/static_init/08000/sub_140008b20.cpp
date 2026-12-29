// name: Setting_fMagicDefaultCEBarterFactor_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076cb8 is the setting "fMagicDefaultCEBarterFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076cb8[];
extern "C" void Setting_fMagicDefaultCEBarterFactor_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140008b20() throw(...) {
    AddSetting<GameSettings>(fMagicDefaultCEBarterFactor_Setting);
    atexit(Setting_fMagicDefaultCEBarterFactor_AtExit);
}
