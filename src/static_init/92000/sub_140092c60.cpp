// name: RegisterFormFactory_Type10  // src: GUESS (confidence: low) (static initializer calls sub_1404a9760 with type 10 and a vtable, then atexitdtor)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Form-factory registration: sub_1404a9760(formType=10, &vftable @ 0x1420b49d8), then atexit() of the
// destructor stub.  The call carries a -2 EH state frame in retail, modelled with a rethrowing try.
extern "C" {
void ITempEffectFactory_RegisterFactory(char type, const void* slot);
extern char vtbl_1420b49d8[];
void dtor_141791fe0();
int atexit(void (*)());
}

extern "C" void sub_140092c60()
{
    try { ITempEffectFactory_RegisterFactory(10, vtbl_1420b49d8); } catch (...) { throw; }
    atexit(dtor_141791fe0);
}
