// name: StaticInit_c5000  // src: GUESS (confidence: low) (registers descriptor 0x1420bcb70 in slot 0xe, then atexit teardown; generic static-init shape)
// VA 0x1400c51a0 (47 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Registers the static descriptor at 0x1420bcb70 under slot index 0xe (sub_1409b2970), then
// schedules teardown (0x1417ae3c0) with atexit.  try/catch(...){dtor; throw;} reproduces the
// retail -2 EH frame; compiled -EHs.
extern "C" {
int atexit(void (*)());
void dtor_1417ae3c0();
extern char desc_1420bcb70[];
void SkyrimScript_DelayFunctorFactory_RegisterFactory(int index, const void* desc);
}

extern "C" void sub_1400c51a0()
{
    try {
        SkyrimScript_DelayFunctorFactory_RegisterFactory(0xe, desc_1420bcb70);
    } catch (...) {
        dtor_1417ae3c0();   // exception path
        throw;
    }
    atexit(dtor_1417ae3c0);
}
