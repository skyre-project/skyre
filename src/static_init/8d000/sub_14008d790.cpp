// name: StaticInit_BSTArray_143204198  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fad0 for exit; no other use in our code)
// sub_14008d790 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204198 and 0x1432041a8, then
// atexit()s the combined destructor stub at 0x14178fad0.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204198
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432041a8
extern char DAT_143204198[];
extern char DAT_1432041a8[];
void dtor_14178fad0();
int atexit(void (*)());
}

extern "C" void sub_14008d790()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204198); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_1432041a8); } catch (...) { throw; }
    atexit(dtor_14178fad0);
}
