// name: Setting_fCameraDist_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1ba0 is the setting "fCameraDist:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1ba0[];
extern "C" void dtor_1417b4380();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eba20() throw(...) {
    AddSetting<IniSettings>(fCameraDist_RagdollAnim_Setting);
    atexit(dtor_1417b4380);
}
