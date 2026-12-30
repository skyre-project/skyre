// bhkMemorySystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkMemorySystem.h
#include "types/bhkMemorySystem.h"
#include "types/hkMemorySystem.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410a18d0_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410a18d0_b {
    unsigned char _pad_0[0x70];
    char* heap;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a18d0_b) == 0x78, "Struct_1410a18d0_b layout");
}

namespace {
// Struct_1410a1750_arRouter: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1410a1750_arRouter {
    unsigned char _pad_0[0x50];
    void* heapAllocator;                        // 50  src: GUESS (medium)
    void* tempAllocator;                        // 58  src: GUESS (low)
    void* stackAllocator;                        // 60  src: GUESS (low)
    void* solverAllocator;                        // 68  src: GUESS (medium)
    void* threadMemory;                        // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a1750_arRouter) == 0x78, "Struct_1410a1750_arRouter layout");
}

namespace {
// Struct_1410a17f0_gcState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a17f0_gcState {
    unsigned char _pad_0[0x50];
    long long unk50;  // 50
    unsigned char _pad_58[0x10];
    long long unk68;  // 68
};
static_assert(sizeof(Struct_1410a17f0_gcState) == 0x70, "Struct_1410a17f0_gcState layout");
}

// Opaque_1410a1600_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a1600_reserved;

// Opaque_1410a1750_routerTemp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a1750_routerTemp;
extern "C" void hkSolverAllocator_setBuffer(char* self, char* buffer, int size);  // 1410e0820
extern "C" const char DAT_141a8ae88[];
extern "C" void hkThreadMemory_setMemory(void* self, void* base, int n);  // 1410e11a0
extern "C" void hkLifoAllocator_Init(void* router, void* heap, void* debug, void* temp);  // 140aa2e30
extern "C" char DAT_1420d2500[];
extern "C" void hkLifoAllocator_Quit(char* a);  // 140aa2ed0
extern "C" void sub_140aaaa30(char* a, char* b, char* c);
extern "C" char DAT_141a8add0[];
extern "C" char DAT_141a8ad68[];
extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" void hkMemorySystem_dtor_bfa80(void** a);  // 140abfa80
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkThreadMemory_releaseCachedMemory(void* a);  // 1410e11c0
extern "C" void hkThreadMemory_dtor_e08b0(void* a);  // 1410e08b0
extern "C" void bhkThreadMemorySource_dtor_e1a10(void* a);  // 1410e1a10

// sub_1410a1600  name: bhkMemorySystem::mainInit  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkMemorySystem; Havok's name for it; CommonLib: MainInit)
// sub_1410a1600 -- Havok memory system init (hkMemorySystem-derived, Bethesda): records the solver buffer size
// (*info -> +0x778); with flag 2, reserves+commits it rounded up to 1 MB (VirtualAlloc MEM_RESERVE then MEM_COMMIT,
// PAGE_READWRITE) once (+0xf0 == +0xe8) and hands it to the solver allocator at +0xe0 (sub_1410e0820). Then points
// +0x770 at +0x548, calls its own vfunc +0x18 (mainInit(router @+0x700, "main", flags)) and returns the router.
char* bhkMemorySystem::mainInit(const int* info /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(1410a1600);
    int size = *info;  // src: GUESS (high)
    this->frameInfoData = size;
    if (flags & 2) {
        int rounded = (size + 0xfffff) & 0xfff00000;  // src: GUESS (high)
        if (rounded && (int)this->solverAllocatorBufferEnd == (int)this->solverAllocatorBufferStart) {
            Opaque_1410a1600_reserved* reserved = (Opaque_1410a1600_reserved*)VirtualAlloc(NULL, (SIZE_T)(long long)rounded, MEM_RESERVE, PAGE_READWRITE);  // src: GUESS (medium)
            VirtualAlloc(reserved, (SIZE_T)(long long)rounded, MEM_COMMIT, PAGE_READWRITE);
            hkSolverAllocator_setBuffer((char*)&this->solverAllocator[0], (char*)reserved, rounded);
        }
    }
    this->mainRouterUserData = &this->mainThreadMemory;
    typedef void (*InitFn)(void*, void*, const char*, unsigned);
    // vfunc slot 3 (+0x18) is the init entry; the header lists it as void*, so it is cast here
    ((InitFn)(*(const bhkMemorySystem_vtbl**)this)->threadInit)(this, &this->mainRouter[0], str_main, flags);
    return (char*)&this->mainRouter[0];
}

// sub_1410a16e0  name: bhkMemorySystem::mainQuit  // src: FO4_PDB (order: between 1410a14f0 and 1410a1750; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 143, here 101)
// sub_1410a16e0: vtable-dispatched refresh, then conditional VirtualFree(MEM_DECOMMIT) of buffer at +0xE8 and sub_1410e0820(+0xE0).
__int64 bhkMemorySystem::mainQuit(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1410a16e0);
    ((void (*)(void*, void*, unsigned int))(*(const bhkMemorySystem_vtbl**)this)->threadQuit)(this, &this->mainRouter[0], flags);
    // bit 1 of flags requests decommit when the two counters differ
    if (((unsigned char)flags & 2) != 0 && this->solverAllocatorBufferEnd != this->solverAllocatorBufferStart) {
        VirtualFree(*(LPVOID*)&this->solverAllocatorBufferStart, 0, 0x8000);
        hkSolverAllocator_setBuffer((char*)&this->solverAllocator[0], 0, 0);
    }
    return 0;
}

// sub_1410a1750  name: bhkMemorySystem::threadInit  // src: FO4_PDB (bhkMemorySystem::threadInit, Diaphora partial match (Local affinity, ratio 0.732), agrees with candidate rank 1)
// sub_1410a1750 -- Havok memory system: initialise a thread's memory router (vfunc +0x18 of the system at
// sub_1410a1600). The router's temp allocator comes from the system's thread-memory block at +8 (or, when the
// router already has one at +0x70, that one is initialised over it with sub_1410e11a0(.., +8, 8)). Flag 1: temp,
// stack/solver slots point at it; flag 2: heap/debug = the global allocator 0x1420d2500 (sub_140aa2e30 init) and
// the solver slot = the system's solver allocator at +0xe0.
void bhkMemorySystem::threadInit(void** arRouter /* name src: FO4_PDB */, const char* name /* src: GUESS (high) */, unsigned aFlags /* name src: FO4_PDB */) {
    SKD_FN(1410a1750);
    (void)name;
    // router slots are 8-byte pointers: [0xe] = +0x70, [0xa] = +0x50, [0xb] = +0x58, [0xc] = +0x60, [0xd] = +0x68
    Opaque_1410a1750_routerTemp* routerTemp = (Opaque_1410a1750_routerTemp*)((Struct_1410a1750_arRouter*)arRouter)->threadMemory;  // src: GUESS (medium) router's existing temp allocator slot
    void* tempBlock = &this->threadMemorySource[0];  // src: GUESS (medium) thread-memory block used as temp base
    if (routerTemp) {
        hkThreadMemory_setMemory(routerTemp, &this->threadMemorySource[0], 8);
        tempBlock = routerTemp;
    }
    if (aFlags & 1) {
        ((Struct_1410a1750_arRouter*)arRouter)->tempAllocator = tempBlock;
        ((Struct_1410a1750_arRouter*)arRouter)->heapAllocator = nullptr;
        ((Struct_1410a1750_arRouter*)arRouter)->solverAllocator = nullptr;
        ((Struct_1410a1750_arRouter*)arRouter)->stackAllocator = tempBlock;
    }
    if (aFlags & 2) {
        hkLifoAllocator_Init(arRouter, g_bhkLifoAllocator, g_bhkLifoAllocator, tempBlock);
        ((Struct_1410a1750_arRouter*)arRouter)->heapAllocator = g_bhkLifoAllocator;
        ((Struct_1410a1750_arRouter*)arRouter)->solverAllocator = &this->solverAllocator[0];
    }
}

// sub_1410a17f0  name: bhkMemorySystem::threadQuit  // src: FO4_PDB (order: between 1410a1750 and 1410a1a00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 97, here 95)
long long bhkMemorySystem::threadQuit(char* gcState /* src: GUESS (low) */, char flags /* src: GUESS (medium) */) {
    SKD_FN(1410a17f0);
    // flags bit 1: reset the two cached 64-bit fields, then quit the allocator
    if ((flags & 2) != 0) {
        ((Struct_1410a17f0_gcState*)gcState)->unk68 = 0;
        ((Struct_1410a17f0_gcState*)gcState)->unk50 = 0;
        hkLifoAllocator_Quit(gcState);  // hkLifoAllocator::Quit
    }
    // flags bit 0: separate cleanup pass on the same state
    if ((flags & 1) != 0)
        sub_140aaaa30(gcState, nullptr, (char*)0x78);
    // GarbageCollectThread slot (013 is not used here); result is returned as long long
    return ((long long (*)(void*, void*))(*(const bhkMemorySystem_vtbl**)this)->garbageCollectThread)(this, gcState);
}

// sub_1410a1950  name: bhkMemorySystem::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of hkMemorySystem; 1 of 1 other functions with a known name in this slot have it)
// sub_1410a1950: bhkMemorySystem-style ctor; builds sub-objects, conditional dtor-like call with 0x780.
bhkMemorySystem* bhkMemorySystem::DeletingDtor(char flags /* src: GUESS (low) */) {
    SKD_FN(1410a1950);
    *((void**)this) = bhkMemorySystem_vftable;
    hkMemoryAllocator_dtor_aa700((void**)&this->mainRouter[0]);  // src: GUESS (low)
    *(void**)&this->mainThreadMemory = hkThreadMemory_vftable;
    hkThreadMemory_releaseCachedMemory((char*)&this->mainThreadMemory);  // src: GUESS (low)
    hkMemoryAllocator_dtor_aa700((void**)&this->mainThreadMemory);  // src: GUESS (low)
    hkThreadMemory_dtor_e08b0((char*)&this->solverAllocator[0]);  // src: GUESS (low)
    bhkThreadMemorySource_dtor_e1a10((char*)&this->threadMemorySource[0]);  // src: GUESS (low)
    hkMemorySystem_dtor_bfa80((void**)this);  // src: GUESS (low)
    // only when both flag bits 0 and 2 are set
    if ((flags & 5) == 5)
        ((void (*)(void**, int))crt_global_delete)((void**)this, 0x780);
    return this;  // src: GUESS (low)
}

// sub_1410a18d0  name: bhkMemorySystem::garbageCollectThread  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xd of hkMemorySystem; Havok's name for it; CommonLib: GarbageCollectThread)
// locals: src: GUESS (confidence: medium) (named from their use)
void bhkMemorySystem::garbageCollectThread_1410a18d0(char* b) {
    SKD_FN(1410a18d0);
    char* a = (char*)this;
    char* heapPtr = *(char**)&((Struct_1410a18d0_b*)b)->heap;
    if ((unsigned long long)(unsigned long long)(heapPtr) == 0) {
        return;
    }
    char* vtblPtr = *(char**)(heapPtr);
    ((void (*)(char*))((const hkMemorySystem_vtbl*)vtblPtr)->getHeapStatistics)(heapPtr);  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}

// sub_1410a1570  name: bhkMemorySystem::~bhkMemorySystem  // src: FO4_PDB (order: between 1410a14f0 and 1410a1750; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 116, here 127)
// sub_1410a1570: ctor-like init of bhkMemorySystem/hkThreadMemory members, tail-calls sub_140abfa80(this)
void bhkMemorySystem::Destruct_1410a1570() {
    SKD_FN(1410a1570);
    // Byte view of the object so embedded member offsets can be addressed directly.
    bhkMemorySystem* bytes = this;  // src: GUESS (medium)
    // Offset 0 holds the vtable pointer for this class.
    *(void**)bytes = bhkMemorySystem_vftable;
    ((void (*)(void* obj /* src: GUESS (medium) */))hkMemoryAllocator_dtor_aa700)(&bytes->mainRouter[0]);
    *(void**)&bytes->mainThreadMemory = hkThreadMemory_vftable;
    ((void (*)(void* member /* src: GUESS (medium) */))hkThreadMemory_releaseCachedMemory)(&bytes->mainThreadMemory);
    ((void (*)(void* obj /* src: GUESS (medium) */))hkMemoryAllocator_dtor_aa700)(&bytes->mainThreadMemory);
    ((void (*)(void* member /* src: GUESS (medium) */))hkThreadMemory_dtor_e08b0)(&bytes->solverAllocator[0]);
    // Member at +0x8 is torn down by the thread memory source dtor (sub_1410e1a10).
    ((void (*)(void* member /* src: GUESS (medium) */))bhkThreadMemorySource_dtor_e1a10)(&bytes->threadMemorySource[0]);
    ((void (*)(void* obj /* src: GUESS (medium) */))hkMemorySystem_dtor_bfa80)(this);
}
