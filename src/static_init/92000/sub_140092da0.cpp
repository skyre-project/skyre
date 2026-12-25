// name: StaticInit_RegisterFormFactory11  // src: GUESS (confidence: medium) (registers vtable 0x1420b49e0 for form type 11 via sub_1404a9760, then atexit-dtor)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Form-factory registration: sub_1404a9760(formType=11, &vftable @ 0x1420b49e0), then atexit() of the
// destructor stub.  The call carries a -2 EH state frame in retail, modelled with a rethrowing try.
extern "C" {
void ITempEffectFactory_RegisterFactory(char type, const void* slot);
extern char vtbl_1420b49e0[];
void dtor_141792030();
int atexit(void (*)());
}

extern "C" void sub_140092da0()
{
    try { ITempEffectFactory_RegisterFactory(11, vtbl_1420b49e0); } catch (...) { throw; }
    atexit(dtor_141792030);
}
