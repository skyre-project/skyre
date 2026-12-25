// Shared template for the registry-registration static-initializer thunks
// (stride 0x80 family at 0x14002c0c0..0x14002f240, 116 bytes each).
//
// Retail shape (identical modulo two addresses):
//   - EH frame (-2 state)  -> RAII scope guard + compile with -EHs
//   - module-TLS tag word at TLS+0x768 := 0x66 for the duration of the call
//   - r = sub_1401499e0();  r->vfunc[1](&descriptor);
//   - atexit(dtor_thunk)   (tail-jmp)
#pragma once

struct Registry {
    virtual void v0();
    virtual void v1(const void* descriptor);
};

extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0: singleton accessor
extern "C" int atexit(void (*)(void));

// Per-thread tag word living at module-TLS +0x768; defined once (selectany) in this header.
extern "C" __declspec(thread) unsigned g_m7dTlsTag768;

struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned t) : saved(g_m7dTlsTag768) { g_m7dTlsTag768 = t; }
    ~TagScope() { g_m7dTlsTag768 = saved; }
};

// One thunk: FN registers descriptor DESC (vtable-ish object) and schedules DTOR at exit.
#define REGISTER_SETTING_OBJECT(FN, DESC, DTOR) \
    extern "C" const char DESC[]; \
    extern "C" void DTOR(void); \
    extern "C" void FN(void) { \
        { \
            TagScope scope(0x66); \
            Registry* r = GameSettingCollection_GetSingleton(); \
            r->v1(DESC); \
        } \
        atexit(DTOR); \
    }
