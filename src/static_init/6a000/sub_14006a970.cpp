// name: Setting_fSneakNoticeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adce0 is the setting "fSneakNoticeMin")
#include "types/SettingInit.h"
extern "C" char desc_1420adce0[];
extern "C" void dtor_14177ac40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a970() throw(...) {
    AddSetting<GameSettings>(desc_1420adce0);
    atexit(dtor_14177ac40);
}
