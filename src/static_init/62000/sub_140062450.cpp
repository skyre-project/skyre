// name: Setting_iClassCharactergenClass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a80 is the setting "iClassCharactergenClass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9a80[];
extern "C" void dtor_141775510();
extern "C" int atexit(void (*)());

extern "C" void sub_140062450() throw(...) {
    AddSetting<GameSettings>(iClassCharactergenClass_Setting);
    atexit(dtor_141775510);
}
