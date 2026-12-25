// name: RegisterFormFactory_Type9  // src: GUESS (confidence: medium) (static init calls sub_1404a9760 with formType 9 and a vtable, then atexit of the dtor stub)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Form-factory registration: sub_1404a9760(formType=9, &vftable @ 0x1420b4968), then atexit() of the
// destructor stub.  The call carries a -2 EH state frame in retail, modelled with a rethrowing try.
extern "C" {
void ITempEffectFactory_RegisterFactory(char type, const void* slot);
extern char vtbl_1420b4968[];
void dtor_141791f10();
int atexit(void (*)());
}

extern "C" void sub_1400929c0()
{
    try { ITempEffectFactory_RegisterFactory(9, vtbl_1420b4968); } catch (...) { throw; }
    atexit(dtor_141791f10);
}
