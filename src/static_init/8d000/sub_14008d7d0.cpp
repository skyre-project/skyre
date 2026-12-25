// name: StaticInit_BSTArray_1432042b0  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fae0 for exit; no other use in our code)
// sub_14008d7d0 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x1432042b0 and 0x1432042c0, then
// atexit()s the combined destructor stub at 0x14178fae0.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1432042b0
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432042c0
extern char DAT_1432042b0[];
extern char DAT_1432042c0[];
void dtor_14178fae0();
int atexit(void (*)());
}

extern "C" void sub_14008d7d0()
{
    try { BSTArrayHeapAllocator_ctor(DAT_1432042b0); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_1432042c0); } catch (...) { throw; }
    atexit(dtor_14178fae0);
}
