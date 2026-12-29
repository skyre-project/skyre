// name: hkpConvexListAgent::createConvexListConvexAgent  // src: LE_MAP (?createConvexListConvexAgent@hkpConvexListAgent@@SAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpConvexListAgent@@,hkpPredGskfAgent)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkp agent factory: allocates and constructs a convex/pred agent via TLS-held allocator, dispatching on a3->+0x20 vtable.
#include "types/hkMemoryAllocator.h"
#include "types/hkpPredGskfAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8cbd0_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8cbd0_tls {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
static_assert(sizeof(Struct_140c8cbd0_tls) == 0x60, "Struct_140c8cbd0_tls layout");
}

namespace {
// Struct_140c8cbd0_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8cbd0_v14 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140c8cbd0_v14) == 0xA, "Struct_140c8cbd0_v14 layout");
}

namespace {
// Struct_140c8cbd0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8cbd0_a3 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140c8cbd0_a3) == 0x28, "Struct_140c8cbd0_a3 layout");
}

namespace {
// Struct_140c8cbd0_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8cbd0_v16 {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c8cbd0_v16) == 0x10, "Struct_140c8cbd0_v16 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a19958[];
extern "C" char DAT_141a1ae20[];

extern "C" void* hkpGskfAgent_ctor(void* self, void*, void*, void*);  // 140cc3720
extern "C" void* hkpConvexListAgent_ctor(void* a1, long long* a2, long long* a3, long long* a4, void* a5);  // 140c8c8f0
extern "C" void* hkpShapeCollectionAgent_ctor(void* a1, void* a2, void* a3, void* a4, void* a5);  // 140c8e460

extern "C" void* sub_140c8cbd0(void* bodyA, void* bodyB, Struct_140c8cbd0_a3* input, void* mgr) {
    if (mgr) {
        void* obj = input->unk20;
        int streamType = (*(int (**)(void*, void*, void*, void*))(*(char**)obj + 0x18))(obj, bodyA, bodyB, input);
        if (!streamType) {
            Struct_140c8cbd0_tls* tls = (Struct_140c8cbd0_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            char* mm = tls->unk58;
            Struct_140c8cbd0_v16* result = (Struct_140c8cbd0_v16*)((hkMemoryAllocator*)mm)->blockAlloc(0xA0);
            result->unk08 = 0xA0;
            hkpConvexListAgent_ctor(result, (long long*)bodyB, (long long*)bodyA, (long long*)input, mgr);
            result->unk00 = hkpSymmetricAgent_hkpConvexListAgent_vftable;
            return result;
        }
        int typeMinusOne = streamType - 1;
        if (!typeMinusOne) {
            Struct_140c8cbd0_tls* tls = (Struct_140c8cbd0_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            char* mm = tls->unk58;
            Struct_140c8cbd0_v14* memory = (Struct_140c8cbd0_v14*)((hkMemoryAllocator*)mm)->blockAlloc(0x68);
            memory->unk08 = 0x68;
            return hkpShapeCollectionAgent_ctor(memory, bodyA, bodyB, input, mgr);
        }
        if (typeMinusOne != 1)
            return 0;
        Struct_140c8cbd0_tls* tls = (Struct_140c8cbd0_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* mm = tls->unk58;
        hkpPredGskfAgent* predGskfAgent = (hkpPredGskfAgent*)((hkMemoryAllocator*)mm)->blockAlloc(0x90);
        predGskfAgent->memSizeAndFlags = 0x90;
        hkpGskfAgent_ctor(predGskfAgent, bodyA, bodyB, mgr);
        *(void**)predGskfAgent = hkpPredGskfAgent_vftable;
        return predGskfAgent;
    } else {
        Struct_140c8cbd0_tls* tls = (Struct_140c8cbd0_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* mm = tls->unk58;
        Struct_140c8cbd0_v14* memory = (Struct_140c8cbd0_v14*)((hkMemoryAllocator*)mm)->blockAlloc(0x68);
        memory->unk08 = 0x68;
        return hkpShapeCollectionAgent_ctor(memory, bodyA, bodyB, input, 0);
    }
}
