// name: ActorCombat::CreateCombatPath  // src: GUESS (confidence: medium) (allocates 0x90-byte CombatPath, runs its constructor and init chain, returns the request)
// sub_1408ecf80: builds or reuses a CombatPathT request object (0x90 bytes) and runs its init chain.
#include "types/BSHandleRefObject.h"
#include "types/Struct_1408eeeb0.h"
#include "types/Actor.h"
#include "types/CombatPathT.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/CombatPath.h"

namespace {
// Struct_1408ecf80_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ecf80_desc {
    unsigned char _pad_0[0x8];
    char* targetRef;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int goalType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408ecf80_desc) == 0x20, "Struct_1408ecf80_desc layout");
}

namespace {
// Struct_1408ecf80_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ecf80_request {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    long long unk38;  // 38
    unsigned char _pad_40[0x8];
    unsigned char destinations[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ecf80_request) == 0x50, "Struct_1408ecf80_request layout");
}
// Opaque_1408da190_param_4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da190_param_4;
// Opaque_1408da190_param_3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da190_param_3;
// Opaque_1408da190_param_2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da190_param_2;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" CombatPath* CombatPath_ctor(CombatPath* self, Actor* src);  // 1408d8ba0
extern "C" void CombatPath_BuildRequest(void* self, void* param_2, void* resolveFlags, void* resolveContext);
extern "C" CombatPathT* CombatPathUtilities_CreatePath_ecc80(Actor* a1, Actor* a2, float a3, int a4);  // 1408ecc80
extern "C" char* sub_1408eed80(void* dst, void* src);
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct CombatPath;
struct CombatPathDesc;
struct CombatPathT;
struct MemoryManager;
extern "C" char* sub_1408eeeb0(void* self, CombatPathDesc* src);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int a);  // 1408d95e0
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_141969c88[];

namespace {
struct HolderCleanup {
    void* v13[2];  // src: GUESS (low) (holder slots)
    int v14;  // src: GUESS (low) (holder count)
    ~HolderCleanup() {
        if (v13[0]) {
            BSTArrayHeapAllocator_Deallocate(v13);
            v14 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&v14);
        BSTArrayHeapAllocator_dtor(v13);
    }
};
}

extern "C" void* sub_1408ecf80(char* owner /* src: GUESS (low) */, char* desc /* src: GUESS (medium) */, int flags /* src: GUESS (low) */) {
    Struct_1408ecf80_request* request;  // src: GUESS (medium)
    if (((Struct_1408ecf80_desc*)desc)->goalType == 1) {
        Actor* sharedRef = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(((Struct_1408ecf80_desc*)desc)->targetRef, &sharedRef);
        float radius = *(float*)(((Struct_1408ecf80_desc*)desc)->targetRef + 4);  // src: GUESS (low)
        Actor* shared = sharedRef;  // src: GUESS (medium)
        request = (Struct_1408ecf80_request*)CombatPathUtilities_CreatePath_ecc80((Actor*)owner, shared, radius, flags);  // src: GUESS (low)
        // release the shared reference when the count drops to zero
        if (shared && (_InterlockedDecrement((volatile long*)&shared->_refCount) & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*shared).DeleteThis();
    } else {
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        request = (Struct_1408ecf80_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, false);  // src: GUESS (low)
        CombatPathT* resultAsInt = (CombatPathT*)request;  // src: GUESS (low)
        if (request) {
            // ONE 0x48 object (retail rsp0-0x60): v12 (0x30) + its array g (+0x30, size at +0x40); sub_1408eeeb0
            // initialises all of it
            struct {
                char v12[48];
                HolderCleanup g;
            } holderObj;  // src: GUESS (low) (stack object with cleanup)
            static_assert(sizeof(holderObj) == 0x48, "retail size");
            Struct_1408eeeb0* pathInit = (Struct_1408eeeb0*)sub_1408eeeb0(&holderObj, (CombatPathDesc*)desc);  // src: GUESS (medium)
            CombatPath_ctor((CombatPath*)request, (Actor*)owner);  // src: GUESS (low)
            request->unk38 = 0;
            sub_1408eed80(&request->destinations, pathInit);  // src: GUESS (low)
            request->vtbl = CombatPathT_CombatPathRequestMultiGoal_CombatPathDestinationRefs_vftable;
        } else {
            request = 0;
        }
        ((void (*)(void*))CombatPath_BuildRequest)(request);
        CombatPath_SetSpeed_d95e0(request, flags);  // src: GUESS (low)
    }
    return request;  // src: GUESS (low)
}
