// name: _GLOBAL__sub_I_aa000_RegisterINIPrefDescriptor  // src: GUESS (confidence: medium) (Static initializer: copies float, registers descriptor via INIPrefSettingCollection singleton vfunc,)
// sub_1400aa4a0 (SkyrimSE.exe 1.7.104.0, 132 bytes): compiler-generated static-initializer thunk (registry thunk + float copy).
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry singleton
// (sub_1401b5310) to register the static descriptor at 0x1420b8410 through its vfunc[1], restores the tag,
// then atexit()s the destructor stub at 0x14179e9f0.  Template family: thunks differ only in these addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INIPrefSettingCollection_InitCollection();               // registry singleton accessor
extern char desc_1420b8410[];               // static descriptor
void dtor_14179e9f0();                   // atexit target
int atexit(void (*)());
extern float f_1420b8400;
extern float f_1420b8418;
}

// per-thread allocation-tag word at module-TLS +0x768 (single slot in retail)
extern "C" __declspec(thread) unsigned tls_memContext;

// scope guard: sets the tag, restores on scope exit (gives the -2 EH frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_memContext; old = *p; *p = v; }
    ~TagScope() { tls_memContext = old; }
};

extern "C" void sub_1400aa4a0()
{
    f_1420b8418 = f_1420b8400;
    {
        TagScope s(0x66);
        SettingT_INIPrefSettingCollection_InitCollection()->Register(desc_1420b8410);
    }
    atexit(dtor_14179e9f0);
}
