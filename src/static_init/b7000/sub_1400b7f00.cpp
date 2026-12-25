// name: Setting_bShowCompass_Interface_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bac50 is the setting "bShowCompass:Interface")
// sub_1400b7f00 (SkyrimSE.exe 1.7.104.0, 106 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry singleton
// (sub_1401b5310) to register the static descriptor object at 0x1420bac50 through its vfunc[1],
// restores the tag, then atexit()s the destructor stub at 0x1417a6740.
// Template family (m44d): thunks differ only in the descriptor and dtor addresses.
extern "C" {
struct Registry { virtual void v0() = 0; virtual void Register(void* obj) = 0; };
Registry* SettingT_INIPrefSettingCollection_InitCollection();                  // registry singleton accessor
extern char desc_1420bac50[];            // static descriptor @ 0x1420bac50
void dtor_1417a6740();                   // atexit target @ 0x1417a6740
int atexit(void (*)());
}

// per-thread allocation-tag word at module-TLS +0x768 (single slot in retail)
extern "C" __declspec(thread) unsigned tls_alloc_tag;

// scope guard: sets the tag, restores on scope exit (gives the -2 EH frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_1400b7f00()
{
    {
        TagScope s(0x66);
        SettingT_INIPrefSettingCollection_InitCollection()->Register(desc_1420bac50);
    }
    atexit(dtor_1417a6740);
}
