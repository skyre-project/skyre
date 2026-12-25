// name: Setting_bDo30VFog_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d69f8 is the setting "bDo30VFog:Display")
// sub_1400ffc80: registry static-init thunk; sets TLS tag 0x66 around a vtable-dispatched registration, then atexit(dtor_1417c1280).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d69f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c1280(void);

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* s) : p(s) { old = *s; *s = 0x66; }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400ffc80(void) {
    {
        unsigned* slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        TagScope scope(slot);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d69f8);
    }
    return crt_atexit(dtor_1417c1280);
}
