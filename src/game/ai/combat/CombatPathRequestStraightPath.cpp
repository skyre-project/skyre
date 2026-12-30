// CombatPathRequestStraightPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathRequestStraightPath.h
#include "types/CombatPathRequestStraightPath.h"
#include "types/NiRefObject.h"
#include "types/IMovementSetGoal.h"
#include "types/MovementControllerNPC.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/CombatPathT.h"
#include "types/MemoryManager.h"
#include "types/Struct_1404f9830.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_RelRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelRef_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);
extern "C" unsigned int BSTArray_Add_f9830(void* self, void* a2, void* vec3);
struct Actor;
struct MemoryManager;
struct MovementControllerAI;
namespace {
// Struct_1408daa90_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408daa90_mem {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408daa90_mem) == 0xC, "Struct_1408daa90_mem layout");
}
namespace {
// Struct_1408daa90_owner_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408daa90_owner::unk00; class not known)
struct Struct_1408daa90_owner_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x48];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408daa90_owner_unk00) == 0x60, "Struct_1408daa90_owner_unk00 layout");
}
namespace {
// Struct_1408daa90_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408daa90_owner {
    Struct_1408daa90_owner_unk00* mem;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408daa90_owner) == 0x8, "Struct_1408daa90_owner layout");
}
extern "C" char* Actor_QMovementControllerNPC(Actor* a);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* BSPathingSolution_ctor(void* self);
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(void* a, void* b, void* c);
extern "C" void operator_delete_sized(void* p, unsigned long long size);
extern "C" unsigned int PathBuilderFlight_AppendWaypoint(void* a, void* b);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14331c458[];
extern "C" char DAT_143350980[];
namespace {
struct RelRef {
    char** slot;  // src: GUESS (medium) (pointer slot released on scope exit)
    ~RelRef() {
        char* p = *slot;
        if (p) {
            char* c = (char*)&((Struct_RelRef_p*)p)->unk20[0];
            if ((_InterlockedDecrement((volatile long*)&((Struct_RelRef_p*)p)->unk28[0]) & 0x3FF) == 0)
                ((NiRefObject*)c)->DeleteThis();
        }
    }
};
}

// sub_1408daa90  name: CombatPathRequestStraightPath::Start  // src: FO4_PDB (order: between 1408da840 and 1408daed0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 355, here 452)
// sub_1408daa90: builds a 0xB0-byte refcounted object from *a1 offsets, runs setup calls, returns whether a vtable lookup yielded a non-null result.
bool CombatPathRequestStraightPath::Start(CombatPathT* request /* src: GUESS (low) */) {
    SKD_FN(1408daa90);
    Struct_1408daa90_owner* owner /* src: GUESS (low) */ = (Struct_1408daa90_owner*)this;
    unsigned handleId = request->actor;  // src: GUESS (medium) (request id at +0x10)
    char* result = 0;  // src: GUESS (medium) (vtable lookup result)
    char* cacheRef = 0;  // src: GUESS (medium) (out-param of BSPointerHandle::get)
    RelRef releaseOnExit = {&cacheRef};  // src: GUESS (high) (releases cacheRef at scope end)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &cacheRef);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1408daa90_mem* mem = (Struct_1408daa90_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, false);  // src: GUESS (medium) (raw 0xB0-byte allocation)
    volatile int* created;  // src: GUESS (medium) (object constructed in mem)
    if (mem)
        created = (volatile int*)BSPathingSolution_ctor(mem);
    else
        created = 0;
    volatile int* heldObj = created;  // src: GUESS (medium) (refcounted object kept alive below)
    if (created) {
        _InterlockedIncrement((volatile long*)created);
        created = heldObj;
    }
    PathBuilderFlight_AppendWaypoint((char*)created, &owner->mem->unk10);
    PathBuilderFlight_AppendWaypoint((char*)heldObj, &owner->mem->unk58);
    BSPathingSolution_SetLoadedVirtualNodeIndices((char*)heldObj, 0, (char*)(long long)1);
    BSTArray_Add_f9830((char*)heldObj, &owner->mem->unk10, NiPoint3_ZERO);
    BSTArray_Add_f9830((char*)heldObj, &owner->mem->unk58, NiPoint3_ZERO);
    if (cacheRef) {
        IMovementControllerRegisterInterface* vtblObj = *(IMovementControllerRegisterInterface**)Actor_QMovementControllerNPC((Actor*)cacheRef);  // src: GUESS (low) (object resolved from cacheRef)
        result = (char*)vtblObj->GetInterface_3(IMovementSetGoal_TypeString);
        if (result) {
            mem = (Struct_1408daa90_mem*)owner->mem;
            if (mem)
                _InterlockedIncrement((volatile long*)&mem->refCount);
            ((IMovementSetGoal*)result)->SetPath(&heldObj, &mem);
            MovementControllerNPC* ptr = (MovementControllerNPC*)mem;  // src: GUESS (medium) (temporary handle to release) [retyped ptr -> MovementControllerNPC: GUESS (confidence: medium), read off the code]
            if (ptr && _InterlockedExchangeAdd((volatile long*)&ptr->_refCount, -1) == 1)
                ((void (*)(char*, int))(*(MovementControllerNPC_vtbl**)ptr)->__vecDelDtor)((char*)ptr, 1);
        }
    }
    bool found = result != 0;  // src: GUESS (medium) (true when lookup returned non-null)
    volatile int* heldRef = heldObj;  // src: GUESS (medium) (final reference to drop)
    if (heldObj && _InterlockedExchangeAdd((volatile long*)heldObj, -1) == 1) {
        BSPathingSolution_dtor((MovementControllerAI*)heldRef);
        operator_delete_sized((char*)heldRef, 0xB0);
    }
    return found;  // src: GUESS (low)
}
