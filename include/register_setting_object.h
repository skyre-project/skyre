// Shared template for the registry-registration static-initializer thunks
// (stride 0x80 family at 0x14003c310..0x14003cf10).
//
// Retail shape (116 bytes each, identical modulo two addresses):
//   - EH frame (-2 state)  -> RAII scope guard + compile with -EHs
//   - module-TLS tag word at TLS+0x768 := 0x66 for the duration of the call
//   - r = sub_1401499e0();  r->vfunc[1](&descriptor);
//   - atexit(dtor_thunk)
#pragma once

struct Registry {
    virtual void v0();
    virtual void v1(const void* descriptor);
};

extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0: singleton accessor
extern "C" int atexit(void (*)(void));

// Per-thread tag word living at module-TLS +0x768 (one for the whole program).
extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned t) : saved(tls_memContext) { tls_memContext = t; }
    ~TagScope() { tls_memContext = saved; }
};

// One thunk: sub_<fn> registers descriptor g_desc_<d> and schedules sub_<dtor> at exit.
#define REGISTER_SETTING_OBJECT(FN, DESC, DTOR)                             extern "C" const char DESC[];                                 extern "C" void DTOR(void);                                   extern "C" void FN(void) {                                        {                                                                 TagScope scope(0x66);                                         Registry* r = GameSettingCollection_GetSingleton();                                r->v1(DESC);                                              }                                                             atexit(DTOR);                                             }
