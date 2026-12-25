// name: _GLOBAL__sub_I_StaticObjects  // src: GUESS (confidence: medium) (Runs two file-scope object constructors in sequence, then registers their destructor via atexit; a c)
// sub_14008d410 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x1432041d0 and 0x1432041e0, then
// atexit()s the combined destructor stub at 0x14178f9f0.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1432041d0
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432041e0
extern char DAT_1432041d0[];
extern char DAT_1432041e0[];
void dtor_14178f9f0();
int atexit(void (*)());
}

extern "C" void sub_14008d410()
{
    try { BSTArrayHeapAllocator_ctor(DAT_1432041d0); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_1432041e0); } catch (...) { throw; }
    atexit(dtor_14178f9f0);
}
