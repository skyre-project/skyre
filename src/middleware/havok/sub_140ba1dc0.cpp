// name: hkpPhysicsData::createWorld  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.556, 5 matched callees agree; declared hkpWorld * hkpPhysicsData::createWorld(hkBool))
// sub_140ba1dc0: TLS-allocated 0x430 object setup, per-entry visitor loop, releases cached refs; returns the object.
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorldCinfo.h"
#include "types/hkpPhysicsData.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ba1dc0_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba1dc0_tls {
    unsigned char _pad_0[0x58];
    void* heap;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba1dc0_tls) == 0x60, "Struct_140ba1dc0_tls layout");
}

namespace {
// Struct_140ba1dc0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba1dc0_p {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkpWorld)
};
static_assert(sizeof(Struct_140ba1dc0_p) == 0xA, "Struct_140ba1dc0_p layout");
}

namespace {
// Struct_140ba1dc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba1dc0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140ba1dc0_a1) == 0x28, "Struct_140ba1dc0_a1 layout");
}
struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkpWorldCinfo_ctor_4dfa0(char* s);  // 140b4dfa0
extern "C" void hkpWorld_updateCollisionFilterOnWorld(hkpWorld* self, int mode, int flag);  // 140b57a30
extern "C" void hkpAgentRegisterUtil_registerAllAgents_2e590(hkpCollisionDispatcher* s);  // 140c2e590
extern "C" void* hkpWorld_ctor_531c0(void* self, void* p, unsigned int x);  // 140b531c0
extern "C" void hkpWorld_addPhysicsSystem(void* self, void* p);  // 140b56c70
extern "C" void hkpSaveContactPointsUtil_loadContactPoints(void* out, void* elem, void* self);  // 140ba9950
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141823fc8[];

namespace {
struct Ev {
    short a;
    long long b;
    short c;
    char d;
};
// retail: hkpWorldCinfo at rsp+0x40 .. rsp+0x140 (0x100); ctor sub_140b4dfa0 writes up to +0xf9
struct alignas(16) Cinfo {
    void* vt;
    char pad0[0x50];
    void* v19;
    void* v20;
    char pad1[0x10];
    void* v21;
    char rest[0x80];
};
static_assert(sizeof(Cinfo) == 0x100, "Cinfo");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" hkpWorld* sub_140ba1dc0(hkpPhysicsData* physData /* src: GUESS (low) */, char agentFlag /* src: GUESS (low) */) {
    Cinfo c;
    char saveBuf;
    char agentArg = agentFlag;
    hkpWorld* worldOut;
    hkpWorldCinfo* cinfoSrc;
    hkpWorldCinfo_ctor_4dfa0((char*)&c);
    if (physData->worldCinfo) {
        Struct_140ba1dc0_tls* tls = (Struct_140ba1dc0_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* obj = tls->heap;
        Struct_140ba1dc0_p* p = (Struct_140ba1dc0_p*)((hkMemoryAllocator*)obj)->blockAlloc(0x430);
        p->memSizeAndFlags = 0x430;
        cinfoSrc = physData->worldCinfo;
        worldOut = (hkpWorld*)hkpWorld_ctor_531c0(p, cinfoSrc, 0x132b468);
    } else {
        Struct_140ba1dc0_tls* tls = (Struct_140ba1dc0_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* obj = tls->heap;
        Struct_140ba1dc0_p* p = (Struct_140ba1dc0_p*)((hkMemoryAllocator*)obj)->blockAlloc(0x430);
        p->memSizeAndFlags = 0x430;
        worldOut = (hkpWorld*)hkpWorld_ctor_531c0(p, &c, 0x132b468);
    }
    if (agentArg)
        hkpAgentRegisterUtil_registerAllAgents_2e590(worldOut->collisionDispatcher);
    int sysIdx = 0;
    if (physData->systems.size > 0) {
        long long off = 0;
        do {
            hkpWorld_addPhysicsSystem(worldOut, *(void**)((char*)physData->systems.data + off));
            void* elem = *(void**)((char*)physData->systems.data + off);
            char* r = (*(char* (**)(void*, char*))(*(char**)elem + 0x20))(elem, &saveBuf);
            if (*r) {
                Ev e;
                e.a = 0;
                e.b = 0;
                e.c = 0x101;
                e.d = 0;
                hkpSaveContactPointsUtil_loadContactPoints(&e, *(void**)((char*)physData->systems.data + off), worldOut);
            }
            ++sysIdx;
            off += 8;
        } while (sysIdx < physData->systems.size);
    }
    hkpWorldCinfo* cinfoPtr = physData->worldCinfo;
    if (cinfoPtr && cinfoPtr->collisionFilter)
        hkpWorld_updateCollisionFilterOnWorld(worldOut, 0, 1);
    c.vt = hkpWorldCinfo_vftable;
    if (c.v21)
        hkReferencedObject_RemoveReference((RefObj*)c.v21);
    c.v21 = 0;
    if (c.v20)
        hkReferencedObject_RemoveReference((RefObj*)c.v20);
    c.v20 = 0;
    if (c.v19)
        hkReferencedObject_RemoveReference((RefObj*)c.v19);
    return worldOut;
}
