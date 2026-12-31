// name: Setting_fFadingFracStart_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9178 is the setting "fFadingFracStart")
// sub_1401090d0: registry static-init thunk; sets TLS tag 0x66 around a vtable call, then atexit(dtor).
#include "mem_context.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c68d0(void);
extern "C" char desc_1420d9178[];

#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" int sub_1401090d0() throw(...) {
    void* obj;
    {
        AutoMemContext g(MC_GAME_SETTINGS);
        obj = SettingT_INISettingCollection_InitCollection();
        (*(void (**)(void*, void*))(*(char**)obj + 8))(obj, desc_1420d9178);
    }
    return crt_atexit(dtor_1417c68d0);
}
