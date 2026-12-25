// name: Setting_uBookRatio_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d73f0 is the setting "uBookRatio:Display")
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d73f0[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c3750(void);

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140103c80() {
    int* slot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    {
        TagScope g(slot);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d73f0);
    }
    return crt_atexit(dtor_1417c3750);
}
