// name: Setting_fVelocityDamping_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1a98 is the setting "fVelocityDamping:RagdollAnim")
// sub_1400ec9a0: registry static-init thunk; sets TLS tag 0x66 around a registry registration call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b4d30(void);
extern "C" char DAT_1420d1a98[];

extern "C" int sub_1400ec9a0(void) {
    unsigned idx = g_tls_index;
    char* tls = (char*)((char**)__readgsqword(0x58))[idx];
    size_t off = 0x768;
    unsigned old = *(unsigned*)(tls + off);
    *(unsigned*)(tls + off) = 0x66;
    try {
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d1a98);
    } catch (...) {
        *(unsigned*)(tls + off) = old;
        throw;
    }
    *(unsigned*)(tls + off) = old;
    return crt_atexit(dtor_1417b4d30);
}
