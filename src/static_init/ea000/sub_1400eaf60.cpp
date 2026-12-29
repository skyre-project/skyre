// name: Setting_fDesiredVel_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1930 is the setting "fDesiredVel:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1930[];
extern "C" void dtor_1417b3c30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eaf60() throw(...) {
    AddSetting<IniSettings>(fDesiredVel_RagdollAnim_Setting);
    atexit(dtor_1417b3c30);
}
