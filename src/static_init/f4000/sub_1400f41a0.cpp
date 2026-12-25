// name: Setting_bFacePathVector_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d47c8 is the setting "bFacePathVector:Pathfinding")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400f41a0: registry static-init thunk; TLS tag scope around vtable call, then atexit(dtor).
extern "C" __declspec(dllimport) char DAT_14369a278_unused_guard_;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d47c8[];
extern "C" char DAT_1417b7340_unused_;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bFacePathVector_Pathfinding_AtExit(void);  // 1417b7340

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        unsigned off = 0x768;
        unsigned idx = g_tls_index;
        char* base = (char*)*(void**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
        slot = (unsigned*)(base + off);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f41a0(void) {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d47c8);
    }
    return crt_atexit(Setting_bFacePathVector_Pathfinding_AtExit);
}
