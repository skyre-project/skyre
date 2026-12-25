// name: InitFileScopeStatics  // src: GUESS (confidence: medium) (calls two object constructors on file-scope globals, then registers a single atexit destructor)
// sub_14008d5d0 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204230 and 0x143204240, then
// atexit()s the combined destructor stub at 0x14178fa60.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204230
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204240
extern char DAT_143204230[];
extern char DAT_143204240[];
void dtor_14178fa60();
int atexit(void (*)());
}

extern "C" void sub_14008d5d0()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204230); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_143204240); } catch (...) { throw; }
    atexit(dtor_14178fa60);
}
