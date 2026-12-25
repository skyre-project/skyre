// name: StaticInit_8d690  // src: GUESS (confidence: low) (compiler-generated thunk; constructs two file-scope objects, then atexit-registers their destructor)
// sub_14008d690 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204260 and 0x143204270, then
// atexit()s the combined destructor stub at 0x14178fa90.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204260
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204270
extern char DAT_143204260[];
extern char DAT_143204270[];
void dtor_14178fa90();
int atexit(void (*)());
}

extern "C" void sub_14008d690()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204260); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_143204270); } catch (...) { throw; }
    atexit(dtor_14178fa90);
}
