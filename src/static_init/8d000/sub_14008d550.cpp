// name: StaticInit_BSTArray_143204298  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fa40 for exit; no other use in our code)
// sub_14008d550 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204298 and 0x1432042a8, then
// atexit()s the combined destructor stub at 0x14178fa40.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204298
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432042a8
extern char DAT_143204298[];
extern char DAT_1432042a8[];
void dtor_14178fa40();
int atexit(void (*)());
}

extern "C" void sub_14008d550()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204298); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_1432042a8); } catch (...) { throw; }
    atexit(dtor_14178fa40);
}
