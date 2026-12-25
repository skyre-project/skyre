// name: ITempEffectFactory_Init  // src: GUESS (confidence: medium) (atexit-registers sub_14178d410, which returns ITempEffectFactory vtable; registers the vtable slot via sub_140)
// sub_140087980 (44 bytes): compiler-generated static-initializer thunk (form-factory registration).
// Calls the factory-registration function sub_1404a9760(formType=0x0, &vftable-slot) and atexit()s
// the destructor stub.  The call carries a -2 EH state frame in retail, modelled with a rethrowing try.
extern "C" {
void ITempEffectFactory_RegisterFactory(char type, const void* slot);
extern char vtbl_1420b2ff0[];
void dtor_14178d410();
int atexit(void (*)());
}

extern "C" void sub_140087980()
{
    try { ITempEffectFactory_RegisterFactory(0, vtbl_1420b2ff0); } catch (...) { throw; }
    atexit(dtor_14178d410);
}
