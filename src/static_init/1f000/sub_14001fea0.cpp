// name: Setting_fAttributeClassPrimaryBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ca30 is the setting "fAttributeClassPrimaryBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ca30[];
extern "C" void Setting_fAttributeClassPrimaryBonus_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001fea0() throw(...) {
    AddSetting<GameSettings>(fAttributeClassPrimaryBonus_Setting);
    crt_atexit(Setting_fAttributeClassPrimaryBonus_AtExit);
}
