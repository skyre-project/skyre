// name: RegisterBGSMenuIconFactory  // src: GUESS (confidence: medium) (sets factory global to BGSMenuIcon vtable, calls sub_1401e2e408, then restores IFormFactory vtable)
// Sets off_14207E2D0 to BGSMenuIcon factory vtable, calls sub_1401e2e40(8), then resets it to IFormFactory vtable and returns it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207e2d0;
extern "C" char DAT_141832ba0[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_141749e60() {
    try {
        g_ConcreteFormFactory_BGSMenuIcon_8 = ConcreteFormFactory_BGSMenuIcon_8_vftable;
        IFormFactory_UnregisterFormFactory(8);
        g_ConcreteFormFactory_BGSMenuIcon_8 = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
