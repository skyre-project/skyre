// name: StaticInit_RegisterDescriptor_Slot0A  // src: GUESS (confidence: medium) (registers desc_1420bcb80 at slot 0xa, then atexit-schedules its teardown; static-initializer shape)
// VA 0x1400c5210 (47 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Registers the static descriptor at 0x1420bcb80 under slot index 0xa (sub_1409b2970), then
// schedules teardown (0x1417ae410) with atexit.  try/catch(...){dtor; throw;} reproduces the
// retail -2 EH frame; compiled -EHs.
extern "C" {
int atexit(void (*)());
void dtor_1417ae410();
extern char desc_1420bcb80[];
void SkyrimScript_DelayFunctorFactory_RegisterFactory(int index, const void* desc);
}

extern "C" void sub_1400c5210()
{
    try {
        SkyrimScript_DelayFunctorFactory_RegisterFactory(0xa, desc_1420bcb80);
    } catch (...) {
        dtor_1417ae410();   // exception path
        throw;
    }
    atexit(dtor_1417ae410);
}
