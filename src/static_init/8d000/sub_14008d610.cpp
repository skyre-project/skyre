// name: InitFileScopeStatics  // src: GUESS (confidence: medium) (runs two file-scope ctors on fixed globals, then atexit-registers their dtor stub)
// sub_14008d610 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204218 and 0x143204228, then
// atexit()s the combined destructor stub at 0x14178fa70.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204218
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204228
extern char DAT_143204218[];
extern char DAT_143204228[];
void dtor_14178fa70();
int atexit(void (*)());
}

extern "C" void sub_14008d610()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204218); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_143204228); } catch (...) { throw; }
    atexit(dtor_14178fa70);
}
