// name: hkpConvexListAgent::createConvexListConvexListAgent  // src: LE_MAP (?createConvexListConvexListAgent@hkpConvexListAgent@@SAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpConvexListAgent@@,?$hkpSymmetricAgen...)
// sub_140c8cd40: hkp collision agent factory (TLS-pooled agent alloc, dispatch on shape-pair type)
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/hkMemoryRouter.h"
#include "types/hkpShapeCollectionAgent.h"

namespace {
// Struct_VCall_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VCall_a3 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

extern "C" void* hkpShapeCollectionAgent_ctor(void* obj, void* a, void* b, void* c, void* d);  // 140c8e460
extern "C" void* hkpConvexListAgent_ctor(void* self, long long* bodyA, long long* bodyB, long long* input, void* mgr);  // 140c8c8f0
extern "C" void* hkpGskfAgent_ctor(void* self, void*, void*, void*);  // 140cc3720
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a19958[];
extern "C" char DAT_141a1a088[];
extern "C" char DAT_141a1ae20[];

namespace {
__forceinline char* NewAgent(unsigned sz) {
    char* v = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = (hkMemoryAllocator*)(*(char**)&((hkMemoryRouter*)v)->heap);
    char* o = (char*)mm->blockAlloc(sz);
    *(unsigned short*)&((hkpShapeCollectionAgent*)o)->memSizeAndFlags = sz;
    return o;
}
__forceinline int VCall(void* self, void* a, void* b, void* c) {
    char* o = ((Struct_VCall_a3*)self)->unk20;
    return (*(int (**)(char*, void*, void*, void*))(*(char**)o + 0x18))(o, a, b, c);
}
}

extern "C" void* sub_140c8cd40(void* bodyA, void* bodyB, void* input, void* mgr) {
    if (mgr) {
        int r = VCall(input, bodyA, bodyB, input);
        if (r == 0) {
            char* o = NewAgent(0xA0);
            hkpConvexListAgent_ctor(o, (long long*)bodyB, (long long*)bodyA, (long long*)input, mgr);
            *(void**)o = hkpSymmetricAgent_hkpConvexListAgent_vftable;
            return o;
        }
        if (r == 1) {
            char* o = NewAgent(0x68);
            return hkpShapeCollectionAgent_ctor(o, bodyA, bodyB, input, mgr);
        }
        if (r != 2)
            return 0;
        r = VCall(input, bodyB, bodyA, input);
        if (r == 0) {
            char* o = NewAgent(0xA0);
            return hkpConvexListAgent_ctor(o, (long long*)bodyA, (long long*)bodyB, (long long*)input, mgr);
        }
        if (r == 1) {
            char* o = NewAgent(0x68);
            hkpShapeCollectionAgent_ctor(o, bodyB, bodyA, input, mgr);
            *(void**)o = hkpSymmetricAgent_hkpShapeCollectionAgent_vftable;
            return o;
        }
        if (r != 2)
            return 0;
        char* o = NewAgent(0x90);
        hkpGskfAgent_ctor(o, bodyA, bodyB, mgr);
        *(void**)o = hkpPredGskfAgent_vftable;
        return o;
    } else {
        char* o = NewAgent(0x68);
        return hkpShapeCollectionAgent_ctor(o, bodyA, bodyB, input, nullptr);
    }
}
