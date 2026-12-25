// name: FixedString_PlaceActor_Init  // src: EXE (constructs the BSFixedString at 143211988 from "PlaceActor")
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Named-global init: sub_140eb0f90(&global @ 0x143211988, "PlaceActor"), then atexit() of the destructor stub.
// The call carries a -2 EH state frame in retail, modelled with a rethrowing try.
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* name);
extern char DAT_143211988[];
void dtor_141792020();
int atexit(void (*)());
}

extern "C" void sub_140092d60()
{
    try { BSFixedString_ctor_b0f90(DAT_143211988, "PlaceActor"); } catch (...) { throw; }
    atexit(dtor_141792020);
}
