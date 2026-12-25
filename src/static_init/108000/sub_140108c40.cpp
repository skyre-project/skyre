// name: Setting_iNumFocusShadow_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9060 is the setting "iNumFocusShadow:Display")
// sub_140108c40: TLS-tagged (0x66) registration of a dtor via atexit; restores the saved TLS word.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d9060[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c65c0(void);

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140108c40() {
    {
        unsigned int idx = g_tls_index;
        unsigned int* tag = (unsigned int*)(*((char**)__readgsqword(0x58) + idx) + 0x768);
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d9060);
    }
    return crt_atexit(dtor_1417c65c0);
}
