// name: Setting_fMagic3DItemPosX_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb170 is the setting "fMagic3DItemPosX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb170[];
extern "C" void dtor_1417a7d90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba950() throw(...) {
    AddSetting<IniSettings>(fMagic3DItemPosX_Interface_Setting);
    crt_atexit(dtor_1417a7d90);
}
