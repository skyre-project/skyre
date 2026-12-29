// name: Setting_fDefaultMass_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cd30 is the setting "fDefaultMass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cd30[];
extern "C" void Setting_fDefaultMass_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140021d50() throw(...) {
    AddSetting<GameSettings>(fDefaultMass_Setting);
    crt_atexit(Setting_fDefaultMass_AtExit);
}
