// name: StaticInit_BSTArray_143204200  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fa10 for exit; no other use in our code)
// sub_14008d490 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x143204200 and 0x143204210, then
// atexit()s the combined destructor stub at 0x14178fa10.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204200
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204210
extern char DAT_143204200[];
extern char DAT_143204210[];
void dtor_14178fa10();
int atexit(void (*)());
}

extern "C" void sub_14008d490()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204200); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_143204210); } catch (...) { throw; }
    atexit(dtor_14178fa10);
}
