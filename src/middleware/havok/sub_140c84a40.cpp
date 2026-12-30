// name: hkpCapsuleCapsuleAgent::createCapsuleCapsuleAgent  // src: LE_MAP (?createCapsuleCapsuleAgent@hkpCapsuleCapsuleAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpCapsuleCapsuleAgent)
// sub_140c84a40: TLS-allocator 0x20-byte hkpCapsuleCapsuleAgent init (a4 at +0x10)
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpCapsuleCapsuleAgent.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c84a40_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c84a40_r {
    unsigned char _pad_0[0x1C];
    unsigned short contactPointId;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c84a40_r) == 0x1E, "Struct_140c84a40_r layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a1a570[];

extern "C" hkpCapsuleCapsuleAgent* sub_140c84a40(void* a1, void* a2, void* a3, hkpSimpleConstraintContactMgr* mgr /* src: GUESS (medium) */) {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    hkpCapsuleCapsuleAgent* r = (hkpCapsuleCapsuleAgent*)obj->blockAlloc(0x20);
    *(unsigned int*)&r->memSizeAndFlags = 0x1FFFF;
    r->contactMgr = mgr;
    *(void**)r = hkpCapsuleCapsuleAgent_vftable;
    *(unsigned int*)&r->contactPointId = 0xFFFFFFFFu;
    ((Struct_140c84a40_r*)r)->contactPointId = 0xFFFF;
    return r;
}
