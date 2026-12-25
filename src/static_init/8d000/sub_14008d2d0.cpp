// name: StaticInit_8d2d0  // src: GUESS (confidence: medium) (runs two file-scope object ctors in order, then atexit-registers their dtor stub)
// sub_14008d2d0 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x143204280 and 0x143204290, then
// atexit()s the combined destructor stub at 0x14178f9a0.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204280
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204290
extern char DAT_143204280[];
extern char DAT_143204290[];
void dtor_14178f9a0();
int atexit(void (*)());
}

extern "C" void sub_14008d2d0()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204280); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_143204290); } catch (...) { throw; }
    atexit(dtor_14178f9a0);
}
