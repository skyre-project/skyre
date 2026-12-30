// name: hkFreeListMemorySystem::hkFreeListMemorySystem  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286, 2 matched callees agree; declared hkFreeListMemorySystem::hkFreeListMemorySystem(hkMemoryAllocator *,hkMemoryAllocator *,hkMemoryAllocator::ExtendedInterface *,hkFreeListMemorySystem::SetupFlags))
// sub_1410a14f0: bhkMemorySystem ctor - sets vtable, inits members at +0x8,+0xE0,+0x548,+0x700,+0x778; returns this.
#include "types/bhkMemorySystem.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a8add0[];
extern "C" void bhkThreadMemorySource_ctor(char* p, unsigned int flags);  // 1410e1860
extern "C" void hkSolverAllocator_ctor(char* p);  // 1410e07c0
extern "C" void hkThreadMemory_ctor_e10d0(char* p);  // 1410e10d0
extern "C" void hkMemoryRouter_ctor(char* p);  // 140aa38f0
extern "C" char* sub_140abfa70(char* a, char* b);

namespace {
struct InitA {
    __forceinline InitA(char* p, unsigned int f) { bhkThreadMemorySource_ctor(p, f); }
    ~InitA() {}
};
struct InitB {
    __forceinline InitB(char* p) { hkSolverAllocator_ctor(p); }
    ~InitB() {}
};
struct InitC {
    __forceinline InitC(char* p) { hkThreadMemory_ctor_e10d0(p); }
    ~InitC() {}
};
struct InitD {
    __forceinline InitD(char* p) { hkMemoryRouter_ctor(p); }
    ~InitD() {}
};
struct InitE {
    __forceinline InitE(char* p) { sub_140abfa70(p, 0); }
    ~InitE() {}
};
}

extern "C" bhkMemorySystem* sub_1410a14f0(bhkMemorySystem* memSys /* src: GUESS (medium) */) {
    bhkMemorySystem* self = memSys;
    *(void**)self = bhkMemorySystem_vftable;
    {
        InitA t((char*)&self->threadMemorySource, 0x20000000);
    }
    {
        InitB t((char*)&self->solverAllocator);
    }
    {
        InitC t((char*)&self->mainThreadMemory);
    }
    {
        InitD t((char*)&self->mainRouter);
    }
    {
        InitE t((char*)&self->frameInfoData);
    }
    return self;
}
