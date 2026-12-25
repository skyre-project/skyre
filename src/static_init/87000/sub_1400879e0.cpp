// name: _StaticInit_RegisterFormFactory_49  // src: GUESS (confidence: medium) (calls factory registration with type 73 and vtable slot, then atexit-registers a destructor)
// sub_1400879e0 (44 bytes): compiler-generated static-initializer thunk (form-factory registration).
// Calls the factory-registration function sub_1401e2de0(formType=0x49, &vftable-slot) and atexit()s
// the destructor stub.  The call carries a -2 EH state frame in retail, modelled with a rethrowing try.
extern "C" {
void IFormFactory_RegisterFormFactory(char type, const void* slot);
extern char vtbl_1420b2ff8[];
void dtor_14178d460();
int atexit(void (*)());
}

extern "C" void sub_1400879e0()
{
    try { IFormFactory_RegisterFormFactory(73, vtbl_1420b2ff8); } catch (...) { throw; }
    atexit(dtor_14178d460);
}
