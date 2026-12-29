// name: Setting_fMagic3DItemPosZ_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb1a0 is the setting "fMagic3DItemPosZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb1a0[];
extern "C" void dtor_1417a7ed0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bab50() throw(...) {
    AddSetting<IniSettings>(fMagic3DItemPosZ_Interface_Setting);
    crt_atexit(dtor_1417a7ed0);
}
