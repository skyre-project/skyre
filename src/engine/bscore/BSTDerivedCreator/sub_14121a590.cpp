// name: BSTDerivedCreator<MovementMessagePlayIdle,MovementMessage>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementMessage>; the name our header has for it from CommonLib; LE: Create)
// Allocate 0xa8 bytes and construct a MovementMessagePlayIdle in place. Retail inlines the constructor; its body
// (+0x54..+0x113) is the body of sub_14121a790 (+0x1b..; same stores, same magic-static BSFixedString DAT_14219e540,
// same sub_141218830 member ctor), so this calls it. Written by cellfix4 from the retail asm (was a trap stub).
#include "types/MemoryManager.h"
#include "types/MovementMessagePlayIdle.h"
struct Opaque_14121a590_unusedArg;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* sub_14121a590(Opaque_14121a590_unusedArg* /*creator*/) {
    MovementMessagePlayIdle* p = (MovementMessagePlayIdle*)MemoryManager::Instance().Allocate(0xa8, 0, false);
    if (!p)
        return nullptr;
    return p->Construct_14121a790();
}
