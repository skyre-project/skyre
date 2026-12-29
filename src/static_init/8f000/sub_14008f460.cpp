#include "global_names.h"
// name: StaticInit_InstallGlobalFactoryNode  // src: GUESS (confidence: low) (constructs global via sub_1401e2de0, sets vtable, registers atexit dtor; static-init thunk)
// sub_14008f460 (SkyrimSE.exe 1.7.104.0, 58 bytes): static-initializer thunk (vtable form).
// Constructs a global factory node in place via sub_1401e2de0(id 0x72, &global), installs its
// concrete vtable, then atexit()s the destructor stub at 0x14178fc30.
extern "C" {
void IFormFactory_RegisterFormFactory(char id, void* obj);
extern const char vtbl_1418e7c08[];
extern const void* DAT_1420b3b58;
void dtor_14178fc30();
int atexit(void (*)());
}
extern "C" void sub_14008f460()
{
    try { IFormFactory_RegisterFormFactory(0x72, &g_ConcreteFormFactory_BGSStoryManagerEventNode_114); } catch (...) { throw; }
    g_ConcreteFormFactory_BGSStoryManagerEventNode_114 = vtbl_1418e7c08;
    atexit(dtor_14178fc30);
}
