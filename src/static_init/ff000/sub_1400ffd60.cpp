// name: Setting_bFXAAEnabled_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6a88 is the setting "bFXAAEnabled:Display")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c1320(void);
extern "C" char DAT_1420d6a88[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}
// Registry static-init thunk: tag TLS slot, register dtor via vtable, atexit tail.
extern "C" int sub_1400ffd60() {
    unsigned int* p = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
    {
        TagScope s(p);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d6a88);
    }
    return crt_atexit(dtor_1417c1320);
}
