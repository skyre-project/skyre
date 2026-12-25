// name: Setting_bSAOEnable_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d87a0 is the setting "bSAOEnable:Display")
// sub_140105380: TLS-tagged (0x66) virtual call on sub_1401b5310() result, then atexit(dtor_1417c4660).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c4660(void);
extern "C" char DAT_1420d87a0[];

extern "C" __declspec(thread) unsigned tls_tag_768;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140105380() {
    {
        TagScope g(&tls_tag_768);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d87a0);
    }
    return crt_atexit(dtor_1417c4660);
}
