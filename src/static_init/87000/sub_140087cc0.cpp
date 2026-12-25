// name: RegisterINIPrefSettingCollectionStatic  // src: GUESS (confidence: low) (static-init thunk; registers global 0x1420b3158 via INIPrefSettingCollection singleton vfunc, then a)
// sub_140087cc0: compiler-generated static-initializer thunk (registry-registration template).
// Sets the module-TLS allocation tag (+0x768) to 0x66, registers the global object at
// 0x1420b3158 with the registry singleton via vfunc[1], restores the tag, then atexit()s
// the destructor stub at 0x14178d650.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INIPrefSettingCollection_InitCollection();
extern char DAT_1420b3158[];
void dtor_14178d650();
int atexit(void (*)());
}

extern "C" __declspec(thread) unsigned m33d_tlsAllocTag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &m33d_tlsAllocTag; old = *p; *p = v; }
    ~TagScope() { m33d_tlsAllocTag = old; }
};

extern "C" void sub_140087cc0()
{
    {
        TagScope s(0x66);
        SettingT_INIPrefSettingCollection_InitCollection()->Register(DAT_1420b3158);
    }
    atexit(dtor_14178d650);
}
