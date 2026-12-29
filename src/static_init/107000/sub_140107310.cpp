// name: Setting_fReflectionsMotionVectorScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8d40 is the setting "fReflectionsMotionVectorScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8d40[];
extern "C" void dtor_1417c5a20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107310() throw(...) {
    AddSetting<IniSettings>(fReflectionsMotionVectorScale_Display_Setting);
    atexit(dtor_1417c5a20);
}
