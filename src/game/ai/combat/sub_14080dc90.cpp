// name: BSTSingletonImplicit<BSTFactoryManager<unsigned int,IBSTCreator<CombatObject>,256,BSTSingletonImplicit> >::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTSingletonImplicit<BSTFactoryManager<unsigned int,IBSTCreator<CombatObject>,256,BSTSingletonImplicit> >::QInstance: function-local static of 0x1820 bytes; the initialisers of the classes' AutoRegisterCreator insert their creators into its table by type id)
// sub_14080dc90 -- function-local-static singleton getter (thread-safe-static guard DAT_1432542a8): on first
// use zero-fills a 0x1820-byte block at obj+8, sets three fields + a trailing field, registers an atexit
// dtor, and returns the object (DAT_143252a80).
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
#include "creator_managers.h"

extern "C" {
int atexit(void(__cdecl*)(void));
void dtor_1417a1240(void);
}

extern "C" void* sub_14080dc90(void) noexcept {
    return creator_managers::CombatObjects::GetSingleton();
}
