// name: StaticInit_RegisterDescriptor_Slot15  // src: GUESS (confidence: low) (compiler-generated initializer; registers desc_1420bcb78 at index 0x15, then atexit teardown)
// VA 0x1400c5240 (47 bytes), SkyrimSE.exe 1.7.104.0 -- compiler-generated static-initializer thunk.
// Registers the static descriptor at 0x1420bcb78 under slot index 0x15 (sub_1409b2970), then
// schedules teardown (0x1417ae450) with atexit.  try/catch(...){dtor; throw;} reproduces the
// retail -2 EH frame; compiled -EHs.
extern "C" {
int atexit(void (*)());
void dtor_1417ae450();
extern char desc_1420bcb78[];
void SkyrimScript_DelayFunctorFactory_RegisterFactory(int index, const void* desc);
}

extern "C" void sub_1400c5240()
{
    try {
        SkyrimScript_DelayFunctorFactory_RegisterFactory(0x15, desc_1420bcb78);
    } catch (...) {
        dtor_1417ae450();   // exception path
        throw;
    }
    atexit(dtor_1417ae450);
}
