// name: StaticInit_BSTArray_143204120  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fa50 for exit; no other use in our code)
// sub_14008d590 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204120 and 0x143204130, then
// atexit()s the combined destructor stub at 0x14178fa50.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204120
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204130
extern char DAT_143204120[];
extern char DAT_143204130[];
void dtor_14178fa50();
int atexit(void (*)());
}

extern "C" void sub_14008d590()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204120); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_143204130); } catch (...) { throw; }
    atexit(dtor_14178fa50);
}
