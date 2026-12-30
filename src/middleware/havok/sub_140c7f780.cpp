// name: hkpBvTreeStreamAgent::dispatchBvTreeConvexList  // src: LE_MAP (?dispatchBvTreeConvexList@hkpBvTreeStreamAgent@@SAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpBvTreeStreamAgent@@,?$hkpSymmetricAg...)
// locals: src: GUESS (confidence: medium) (named from their use)
// Agent factory: vcall dispatch on a3->child, TLS-allocate 0x50/0x68 record, init, set vtable.
#include "types/hkMemoryAllocator.h"
#include "types/hkpShapeCollectionAgent.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/hkMemoryRouter.h"

namespace {
// Struct_140c7f780_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7f780_a3 {
    unsigned char _pad_0[0x20];
    char* shapeFilter;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140c7f780_a3) == 0x28, "Struct_140c7f780_a3 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a1a088[];
extern "C" char DAT_141a19f98[];
extern "C" void hkpBvTreeStreamAgent_ctor(void*, void*, void*, void*, void*);  // 140c7f5e0

namespace {
__forceinline char* tls_alloc(unsigned sz) {
    char* tls = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = (hkMemoryAllocator*)(*(char**)&((hkMemoryRouter*)tls)->heap);
    return (char*)mm->blockAlloc(sz);
}
}

extern "C" hkpShapeCollectionAgent* sub_140c7f780(void* bodyA, void* bodyB, Struct_140c7f780_a3* input, void* mgr) {
    hkpShapeCollectionAgent* rec;
    void* contactMgr;
    if (!mgr) {
        rec = (hkpShapeCollectionAgent*)tls_alloc(0x50);
        contactMgr = 0;
        goto tail50;
    }
    {
        char* child = input->shapeFilter;
        int r = (*(int (**)(void*, void*, void*, void*))(*(char**)child + 0x18))(child, bodyB, bodyA, input);
        if (r == 0 || r == 2) {
            rec = (hkpShapeCollectionAgent*)tls_alloc(0x50);
            contactMgr = mgr;
            goto tail50;
        }
        if (r != 1)
            return 0;
    }
    rec = (hkpShapeCollectionAgent*)tls_alloc(0x68);
    rec->memSizeAndFlags = 0x68;
    rec->ctor((void**)bodyB, (char*)bodyA, (char**)input, (char*)mgr);
    *(void**)rec = hkpSymmetricAgent_hkpShapeCollectionAgent_vftable;
    return rec;
tail50:
    rec->memSizeAndFlags = 0x50;
    hkpBvTreeStreamAgent_ctor(rec, bodyB, bodyA, input, contactMgr);
    *(void**)rec = hkpSymmetricAgent_hkpBvTreeStreamAgent_vftable;
    return rec;
}
