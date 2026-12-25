// name: StaticInit_RegisterFormFactory_Type6  // src: GUESS (confidence: low) (static-init thunk calling factory registration with type 6 and a vtable slot, then atexit-ing a dtor)
// sub_140087710 (44 bytes): compiler-generated static-initializer thunk (form-factory registration).
// Calls the factory-registration function sub_1404a9760(formType=0x6, &vftable-slot) and atexit()s
// the destructor stub.  The call carries a -2 EH state frame in retail, modelled with a rethrowing try.
extern "C" {
void ITempEffectFactory_RegisterFactory(char type, const void* slot);
extern char vtbl_1420b2f50[];
void dtor_14178d250();
int atexit(void (*)());
}

extern "C" void sub_140087710()
{
    try { ITempEffectFactory_RegisterFactory(6, vtbl_1420b2f50); } catch (...) { throw; }
    atexit(dtor_14178d250);
}
