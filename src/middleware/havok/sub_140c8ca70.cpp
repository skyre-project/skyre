// name: hkpConvexListAgent::createConvexConvexListAgent  // src: LE_MAP (?createConvexConvexListAgent@hkpConvexListAgent@@SAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpShapeCollectionAgent@@,hkpPredGskfAg...)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8ca70: TLS-MM agent factory; dispatches on vfunc+0x18 result, allocates and builds hkp agent.
#include "types/hkMemoryAllocator.h"
#include "types/hkpShapeCollectionAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8ca70_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8ca70_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c8ca70_tls) == 0x60, "Struct_140c8ca70_tls layout");
}

namespace {
// Struct_140c8ca70_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8ca70_o {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140c8ca70_o) == 0xA, "Struct_140c8ca70_o layout");
}

namespace {
// Struct_140c8ca70_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8ca70_a3 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140c8ca70_a3) == 0x28, "Struct_140c8ca70_a3 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a19958[];
extern "C" char DAT_141a1a088[];
extern "C" void* hkpConvexListAgent_ctor(void*, void*, void*, void*, void*);  // 140c8c8f0
extern "C" void hkpGskfAgent_ctor(void*, void*, void*, void*);  // 140cc3720

extern "C" void* sub_140c8ca70(void* bodyA, void* bodyB, Struct_140c8ca70_a3* input, void* mgr) {
    int streamType;
    int typeMinusOne;
    hkpShapeCollectionAgent* shapeCollectionAgent;
    void* allocName;
    hkpShapeCollectionAgent* streamAgent;
    void* heldManager;
    if (mgr) {
        void* obj = input->unk20;
        streamType = (*(int (**)(void*, void*, void*, void*))(*(char**)obj + 0x18))(obj, bodyB, bodyA, input);
        if (!streamType) {
            Struct_140c8ca70_tls* tls = (Struct_140c8ca70_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* mm = tls->unk58;
            Struct_140c8ca70_o* o = (Struct_140c8ca70_o*)((hkMemoryAllocator*)mm)->blockAlloc(0xA0);
            o->unk08 = 0xA0;
            return hkpConvexListAgent_ctor(o, bodyA, bodyB, input, mgr);
        }
        typeMinusOne = streamType - 1;
        if (typeMinusOne) {
            if (typeMinusOne != 1)
                return 0;
            Struct_140c8ca70_tls* tls = (Struct_140c8ca70_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* mm = tls->unk58;
            Struct_140c8ca70_o* o = (Struct_140c8ca70_o*)((hkMemoryAllocator*)mm)->blockAlloc(0x90);
            o->unk08 = 0x90;
            hkpGskfAgent_ctor(o, bodyA, bodyB, mgr);
            allocName = hkpPredGskfAgent_vftable;
            goto LABEL_11;
        }
        Struct_140c8ca70_tls* tls = (Struct_140c8ca70_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* mm = tls->unk58;
        streamAgent = (hkpShapeCollectionAgent*)((hkMemoryAllocator*)mm)->blockAlloc(0x68);
        heldManager = mgr;
    } else {
        Struct_140c8ca70_tls* tls = (Struct_140c8ca70_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* mm = tls->unk58;
        streamAgent = (hkpShapeCollectionAgent*)((hkMemoryAllocator*)mm)->blockAlloc(0x68);
        heldManager = 0;
    }
    streamAgent->memSizeAndFlags = 0x68;
    shapeCollectionAgent = streamAgent;
    streamAgent->ctor((void**)bodyB, (char*)bodyA, (char**)input, (char*)heldManager);
    allocName = hkpSymmetricAgent_hkpShapeCollectionAgent_vftable;
LABEL_11:
    *(void**)shapeCollectionAgent = allocName;
    return shapeCollectionAgent;
}
