// name: StaticInit_BSTArray_1432041b8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fa80 for exit; no other use in our code)
// sub_14008d650 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x1432041b8 and 0x1432041c8, then
// atexit()s the combined destructor stub at 0x14178fa80.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1432041b8
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432041c8
extern char DAT_1432041b8[];
extern char DAT_1432041c8[];
void dtor_14178fa80();
int atexit(void (*)());
}

extern "C" void sub_14008d650()
{
    try { BSTArrayHeapAllocator_ctor(DAT_1432041b8); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_1432041c8); } catch (...) { throw; }
    atexit(dtor_14178fa80);
}
