// name: hkpConvexListAgent::createConvexListConvexAgent  // src: LE_MAP (?createConvexListConvexAgent@hkpConvexListAgent@@SAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpConvexListAgent@@,hkpPredGskfAgent)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkp agent factory: allocates and constructs a convex/pred agent via TLS-held allocator, dispatching on a3->+0x20 vtable.
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpPredGskfAgent.h"
#include "types/hkpShapeCollectionAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

// hkpShapeCollectionAgent in sub_140c8cbd0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140c8cbd0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8cbd0_a3 {
    unsigned char _pad_0[0x20];
    void* collectionFilter;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140c8cbd0_a3) == 0x28, "Struct_140c8cbd0_a3 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a19958[];
extern "C" char DAT_141a1ae20[];

extern "C" void* hkpGskfAgent_ctor(void* self, void*, void*, void*);  // 140cc3720
extern "C" void* hkpConvexListAgent_ctor(void* self, long long* bodyA, long long* bodyB, long long* input, void* mgr);  // 140c8c8f0
extern "C" void* hkpShapeCollectionAgent_ctor(void* self, void* bodyInfo, void* stateCtx, void* dispCtx, void* a5);  // 140c8e460

extern "C" void* sub_140c8cbd0(void* bodyA, void* bodyB, Struct_140c8cbd0_a3* input, void* mgr) {
    if (mgr) {
        void* obj = input->collectionFilter;
        int streamType = (*(int (**)(void*, void*, void*, void*))(*(char**)obj + 0x18))(obj, bodyA, bodyB, input);
        if (!streamType) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            char* mm = (char *)tls->heap;
            hkReferencedObject* result = (hkReferencedObject*)((hkMemoryAllocator*)mm)->blockAlloc(0xA0);
            result->memSizeAndFlags = 0xA0;
            hkpConvexListAgent_ctor(result, (long long*)bodyB, (long long*)bodyA, (long long*)input, mgr);
            (*(void **)result) = hkpSymmetricAgent_hkpConvexListAgent_vftable;
            return result;
        }
        int typeMinusOne = streamType - 1;
        if (!typeMinusOne) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            char* mm = (char *)tls->heap;
            hkpShapeCollectionAgent* memory = (hkpShapeCollectionAgent*)((hkMemoryAllocator*)mm)->blockAlloc(0x68);
            memory->memSizeAndFlags = 0x68;
            return hkpShapeCollectionAgent_ctor(memory, bodyA, bodyB, input, mgr);
        }
        if (typeMinusOne != 1)
            return 0;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* mm = (char *)tls->heap;
        hkpPredGskfAgent* predGskfAgent = (hkpPredGskfAgent*)((hkMemoryAllocator*)mm)->blockAlloc(0x90);
        predGskfAgent->memSizeAndFlags = 0x90;
        hkpGskfAgent_ctor(predGskfAgent, bodyA, bodyB, mgr);
        *(void**)predGskfAgent = hkpPredGskfAgent_vftable;
        return predGskfAgent;
    } else {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* mm = (char *)tls->heap;
        hkpShapeCollectionAgent* memory = (hkpShapeCollectionAgent*)((hkMemoryAllocator*)mm)->blockAlloc(0x68);
        memory->memSizeAndFlags = 0x68;
        return hkpShapeCollectionAgent_ctor(memory, bodyA, bodyB, input, 0);
    }
}
