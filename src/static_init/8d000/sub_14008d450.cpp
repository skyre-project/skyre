// name: StaticInit_BSTArray_143204108  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fa00 for exit; no other use in our code)
// sub_14008d450 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x143204108 and 0x143204118, then
// atexit()s the combined destructor stub at 0x14178fa00.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204108
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204118
extern char DAT_143204108[];
extern char DAT_143204118[];
void dtor_14178fa00();
int atexit(void (*)());
}

extern "C" void sub_14008d450()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204108); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_143204118); } catch (...) { throw; }
    atexit(dtor_14178fa00);
}
