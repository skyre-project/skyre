// name: Setting_bEnableBNetDebugOutput_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d5108 is the setting "bEnableBNetDebugOutput:Bethesda.net")
// sub_1400f6ab0: static-init thunk; sets TLS tag +0x768 to 0x66 around a vcall on sub_14019d780(), then atexit(dtor_1417b8320).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b8320(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d5108[];

namespace {
struct TagScope {
    int* slot;
    int old;
    __forceinline TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f6ab0(void) {
    {
        TagScope g((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d5108);
    }
    return crt_atexit(dtor_1417b8320);
}
