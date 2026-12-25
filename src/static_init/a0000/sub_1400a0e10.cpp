// name: StaticInit_BSTArraySize_1420b6dc0  // src: GUESS (confidence: medium) (sets the size of a global BSTArrayBase to 0, frees it at exit with sub_141798230; no other use in our code)
// sub_1400a0e10 (SkyrimSE.exe 1.7.104.0, 50 bytes): compiler-generated static-initializer thunk.
// Runs the constructor of the file-scope object at 0x1420b6dc0, clears the adjacent pointer slot at
// 0x1420b6dc8, then atexit()s the destructor stub at 0x141798230.
extern "C" {
void BSTArrayBase_ctor(void* self);
extern char DAT_1420b6dc0[];
extern void* DAT_1420b6dc8;
void dtor_141798230();
int atexit(void (*)());
}

extern "C" void sub_1400a0e10()
{
    try { BSTArrayBase_ctor(DAT_1420b6dc0); } catch (...) { throw; }
    DAT_1420b6dc8 = 0;
    atexit(dtor_141798230);
}
