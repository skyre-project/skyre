// name: hkpBvTreeAgent::createBvBvAgent  // src: HAVOK_SDK (declared in hkpBvTreeAgent.h; the agent for two trees, with the one of the larger box as the tree)
// locals: src: GUESS (confidence: medium) (named from their use)
// Havok hkpSymmetricAgent<hkpBvTreeAgent> factory: allocate 0x50-byte agent, init via sub_140c7d920.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7e590_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c7e590_a1::unk10; class not known)
struct Struct_140c7e590_a1_unk10 {
    unsigned char _pad_0[0xA0];
    float unkA0;  // A0
};
static_assert(sizeof(Struct_140c7e590_a1_unk10) == 0xA4, "Struct_140c7e590_a1_unk10 layout");
}

namespace {
// Struct_140c7e590_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7e590_a1 {
    unsigned char _pad_0[0x10];
    Struct_140c7e590_a1_unk10* unk10;  // 10
};
static_assert(sizeof(Struct_140c7e590_a1) == 0x18, "Struct_140c7e590_a1 layout");
}

namespace {
// Struct_140c7e590_a2_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c7e590_a2::unk10; class not known)
struct Struct_140c7e590_a2_unk10 {
    unsigned char _pad_0[0xA0];
    float unkA0;  // A0
};
static_assert(sizeof(Struct_140c7e590_a2_unk10) == 0xA4, "Struct_140c7e590_a2_unk10 layout");
}

namespace {
// Struct_140c7e590_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7e590_a2 {
    unsigned char _pad_0[0x10];
    Struct_140c7e590_a2_unk10* unk10;  // 10
};
static_assert(sizeof(Struct_140c7e590_a2) == 0x18, "Struct_140c7e590_a2 layout");
}

namespace {
// Struct_140c7e590_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7e590_v6 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140c7e590_v6) == 0xA, "Struct_140c7e590_v6 layout");
}

namespace {
// Struct_140c7e590_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7e590_v9 {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c7e590_v9) == 0x10, "Struct_140c7e590_v9 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a19df8[];
extern "C" void* hkpBvTreeAgent_ctor(void* obj, void* a4);  // 140c7d920

struct Opaque_140c7e590_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c7e590(Struct_140c7e590_a1* bodyA, Struct_140c7e590_a2* bodyB, void* input, Opaque_140c7e590_a4* mgr) {
    if (bodyB->unk10->unkA0 <= bodyA->unk10->unkA0) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_140c7e590_v9* result = (Struct_140c7e590_v9*)((hkMemoryAllocator*)(tls[0xB]))->blockAlloc(0x50);
        result->unk08 = 0x50;
        hkpBvTreeAgent_ctor(result, mgr);
        result->unk00 = hkpSymmetricAgent_hkpBvTreeAgent_vftable;
        return result;
    } else {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_140c7e590_v6* memory = (Struct_140c7e590_v6*)((hkMemoryAllocator*)(tls[0xB]))->blockAlloc(0x50);
        memory->unk08 = 0x50;
        return hkpBvTreeAgent_ctor(memory, mgr);
    }
}
