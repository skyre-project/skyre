// name: bhkCharacterController_ShutdownStatics  // src: GUESS (confidence: medium) (releases the global Havok object 1433376c0 under allocation tag 0x32; bhkWorld::Shutdown calls it)
// sub_1410637e0: sets TLS tag 0x32 at module-TLS+0x768 around a conditional call to sub_140aa2770(qword_1433376C0), then restores it.
#include "mem_context.h"
#include "mem_context.h"
#include <intrin.h>
#include "global_names.h"  // global names

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned DAT_14369a278;
extern "C" RefObj* DAT_1433376c0;

extern "C" void sub_1410637e0() {
    unsigned* p = &tls_memContext;
    unsigned v = *p;
    *p = MC_HAVOK_CONSTRAINT;
    try {
        if (bhkCharacterControllerCinfo_pDefaultManager)
            hkReferencedObject_RemoveReference(bhkCharacterControllerCinfo_pDefaultManager);
    } catch (...) {
        *p = v;
        throw;
    }
    *p = v;
}
