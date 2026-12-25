// name: _GLOBAL__sub_I_8d000  // src: GUESS (confidence: low) (compiler-generated static-init thunk; constructs two file-scope objects then atexit-registers their )
// sub_14008d510 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204138 and 0x143204148, then
// atexit()s the combined destructor stub at 0x14178fa30.
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204138
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204148
extern char DAT_143204138[];
extern char DAT_143204148[];
void dtor_14178fa30();
int atexit(void (*)());
}

extern "C" void sub_14008d510()
{
    try { BSTArrayHeapAllocator_ctor(DAT_143204138); } catch (...) { throw; }
    try { BSTArrayBase_ctor(DAT_143204148); } catch (...) { throw; }
    atexit(dtor_14178fa30);
}
