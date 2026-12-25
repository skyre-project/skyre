// name: StaticInit_BSTArray_1432041e8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fab0 for exit; no other use in our code)
// sub_14008d710 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x1432041e8 and 0x1432041f8, then
// atexit()s the combined destructor stub at 0x14178fab0.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1432041e8
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432041f8
extern char DAT_1432041e8[];
extern char DAT_1432041f8[];
void dtor_14178fab0();
int atexit(void (*)());
}

extern "C" void sub_14008d710()
{
    try { BSTArrayHeapAllocator_ctor(DAT_1432041e8); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_1432041f8); } catch (...) { throw; }
    atexit(dtor_14178fab0);
}
