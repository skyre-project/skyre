// name: InitStaticObjects_8d390  // src: GUESS (confidence: medium) (calls two file-scope object constructors in sequence, then registers one atexit destructor; compiler)
// sub_14008d390 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x143204180 and 0x143204190, then
// atexit()s the combined destructor stub at 0x14178f9d0.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204180
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204190
extern char DAT_143204180[];
extern char DAT_143204190[];
void dtor_14178f9d0();
int atexit(void (*)());
}

extern "C" void sub_14008d390()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204180); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_143204190); } catch (...) { throw; }
    atexit(dtor_14178f9d0);
}
