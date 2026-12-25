// name: StaticInitializer_ConstructGlobals  // src: GUESS (confidence: medium) (constructs two file-scope objects in sequence, then atexit-registers their destructor stub)
// sub_14008d910 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204390 and 0x1432043a0, then
// atexit()s the combined destructor stub at 0x14178fb30.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204390
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432043a0
extern char DAT_143204390[];
extern char DAT_1432043a0[];
void dtor_14178fb30();
int atexit(void (*)());
}

extern "C" void sub_14008d910()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204390); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_1432043a0); } catch (...) { throw; }
    atexit(dtor_14178fb30);
}
