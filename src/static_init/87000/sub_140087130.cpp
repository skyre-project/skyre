// name: StaticInit_RegisterFormFactory_4F  // src: GUESS (confidence: low) (static initializer; calls sub_1401e2de0 with form type 79 and a vtable slot, then atexit-registers a)
// sub_140087130 (44 bytes): compiler-generated static-initializer thunk (form-factory registration).
// Calls the factory-registration function sub_1401e2de0(formType=0x4f, &vftable-slot) and atexit()s
// the destructor stub.  The call carries a -2 EH state frame in retail, modelled with a rethrowing try.
extern "C" {
void IFormFactory_RegisterFormFactory(char type, const void* slot);
extern char vtbl_1420b2bc8[];
void dtor_14178ce70();
int atexit(void (*)());
}

extern "C" void sub_140087130()
{
    try { IFormFactory_RegisterFormFactory(79, vtbl_1420b2bc8); } catch (...) { throw; }
    atexit(dtor_14178ce70);
}
