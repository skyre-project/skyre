// name: Setting_bWriteTranslationFile_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3110 is the setting "bWriteTranslationFile:Interface")
// sub_1400f06e0: registry static-init thunk; sets TLS tag 0x66 around vcall on sub_14019d780(), then tail-calls atexit(dtor_1417b5a00).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d3110[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b5a00(void);

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() {
        p = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f06e0() {
    {
        TagScope t;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d3110);
    }
    return crt_atexit(dtor_1417b5a00);
}
