// name: Setting_bStart_CameraPath_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5d38 is the setting "bStart:CameraPath")
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420b5d38[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141794cf0(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009b6d0() {
    {
        TagScope g((unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b5d38);
    }
    return crt_atexit(dtor_141794cf0);
}
