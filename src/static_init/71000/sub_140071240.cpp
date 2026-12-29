// name: Setting_sFootstepsVolume_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acb88 is the setting "sFootstepsVolume")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acb88[];
extern "C" void dtor_14177f600();
extern "C" int atexit(void (*)());

extern "C" void sub_140071240() throw(...) {
    AddSetting<GameSettings>(sFootstepsVolume_Setting);
    atexit(dtor_14177f600);
}
