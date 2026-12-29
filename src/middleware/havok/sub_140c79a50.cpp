// name: hkpPredGskfAgent::createPredGskfAgent  // src: LE_MAP (?createPredGskfAgent@hkpPredGskfAgent@@SAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpPredGskfAgent)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c79a50: TLS-allocated hkpPredGskfAgent factory (0x90 full init via sub_140cc3720, or 0x40 init via sub_140cc2ef0).
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpPredGskfAgent.h"
#include <windows.h>
#include "types/hkpGskBaseAgent.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c79a50_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c79a50_tls {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
static_assert(sizeof(Struct_140c79a50_tls) == 0x60, "Struct_140c79a50_tls layout");
}

namespace {
// Struct_140c79a50_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c79a50_v11 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140c79a50_v11) == 0xA, "Struct_140c79a50_v11 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a19958[];
extern "C" void hkpGskfAgent_ctor(void* obj, void* a1, void* a2, void* a4);  // 140cc3720
extern "C" hkpGskBaseAgent* hkpGskBaseAgent_ctor(void* obj, void* a1, void* a2, void* a4);  // 140cc2ef0

struct Opaque_140c79a50_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c79a50_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c79a50(Opaque_140c79a50_a1* bodyA, Opaque_140c79a50_a2* bodyB, void* input, hkpSimpleConstraintContactMgr* mgr) {
    if (mgr) {
        Struct_140c79a50_tls* tls = (Struct_140c79a50_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkpPredGskfAgent* predGskfAgent = (hkpPredGskfAgent*)((hkMemoryAllocator*)tls->unk58)->blockAlloc(0x90);
        predGskfAgent->memSizeAndFlags = 0x90;
        hkpGskfAgent_ctor(predGskfAgent, bodyA, bodyB, mgr);
        *(void**)predGskfAgent = hkpPredGskfAgent_vftable;
        return predGskfAgent;
    } else {
        Struct_140c79a50_tls* tls = (Struct_140c79a50_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_140c79a50_v11* memory = (Struct_140c79a50_v11*)((hkMemoryAllocator*)tls->unk58)->blockAlloc(0x40);
        memory->unk08 = 0x40;
        return hkpGskBaseAgent_ctor(memory, bodyA, bodyB, 0);
    }
}
