// name: Setting_fDiffMultHPByPCVH_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa668 is the setting "fDiffMultHPByPCVH")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa668[];
extern "C" void dtor_14176f340();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058870() throw(...) {
    AddSetting<GameSettings>(DAT_1420aa668);
    atexit(dtor_14176f340);
}
