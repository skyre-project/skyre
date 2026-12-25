// name: _GLOBAL__sub_I_8d000  // src: GUESS (confidence: medium) (runs two file-scope constructors in sequence, then atexit-registers their combined destructor)
// sub_14008d4d0 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x143204310 and 0x143204320, then
// atexit()s the combined destructor stub at 0x14178fa20.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204310
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204320
extern char DAT_143204310[];
extern char DAT_143204320[];
void dtor_14178fa20();
int atexit(void (*)());
}

extern "C" void sub_14008d4d0()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204310); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_143204320); } catch (...) { throw; }
    atexit(dtor_14178fa20);
}
