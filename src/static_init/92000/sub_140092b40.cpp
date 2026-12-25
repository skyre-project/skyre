// name: StaticInit_RegisterFormFactory_Type8  // src: GUESS (confidence: medium) (calls sub_1404a97608, vtable to register a form factory, then atexitdtor; compiler-generated static )
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Form-factory registration: sub_1404a9760(formType=8, &vftable @ 0x1420b49a0), then atexit() of the
// destructor stub.  The call carries a -2 EH state frame in retail, modelled with a rethrowing try.
extern "C" {
void ITempEffectFactory_RegisterFactory(char type, const void* slot);
extern char vtbl_1420b49a0[];
void dtor_141791f70();
int atexit(void (*)());
}

extern "C" void sub_140092b40()
{
    try { ITempEffectFactory_RegisterFactory(8, vtbl_1420b49a0); } catch (...) { throw; }
    atexit(dtor_141791f70);
}
