// name: StaticInit_BSTArray_1432040d0  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178f9c0 for exit; no other use in our code)
// sub_14008d350 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x1432040d0 and 0x1432040e0, then
// atexit()s the combined destructor stub at 0x14178f9c0.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1432040d0
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432040e0
extern char DAT_1432040d0[];
extern char DAT_1432040e0[];
void dtor_14178f9c0();
int atexit(void (*)());
}

extern "C" void sub_14008d350()
{
    try { BSTArrayHeapAllocator_ctor(DAT_1432040d0); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_1432040e0); } catch (...) { throw; }
    atexit(dtor_14178f9c0);
}
