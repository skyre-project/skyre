// name: Papyrus_ObjectReference_MoveToInteractionLocation  // src: EXE (Papyrus native registration "ObjectReference"."MoveToInteractionLocation")
// sub_140a46680: Papyrus TESObjectREFR MoveTo interaction marker native function
#include "types/TESForm.h"
#include "types/NiExtraData.h"
#include "types/Struct_1402da3d0.h"
#include "types/SkyrimVM.h"
#include "types/_enums.h"
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140a46680_marker: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a46680_marker {
    unsigned char _pad_0[0x18];
    float offsetX;                        // 18  src: GUESS (medium)
    float offsetY;                        // 1C  src: GUESS (medium)
    float offsetZ;                        // 20  src: GUESS (medium)
    unsigned short heading;               // 24  src: GUESS (medium)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_140a46680_marker) == 0x28, "Struct_140a46680_marker layout");
}

namespace {
struct VObj;
typedef long long i64;
}

extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" void SkyrimScript_LogFormError(char* item, void* a2, VObj* obj, int a4, unsigned a5);  // 1409cf6e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30

extern "C" char* DAT_1431df300;
extern "C" i64 DAT_14332e3f8;
extern "C" float DAT_141b5bdc4;
extern "C" char vtbl_1419a8008[];
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {

#pragma pack(push, 4)  // retail allocates 0x40 with rotXY at +0x24; 8-aligned it was 0x48 and rotXY..vm sat 4-8 bytes high
struct MoveToFunctor {
    void* vftable;
    volatile long refCount;
    unsigned int stackId;
    unsigned int sourceHandle;
    unsigned int targetHandle;
    float offsetX;
    float offsetY;
    float offsetZ;
    uint64_t rotXY;
    float rotZ;
    uint16_t flags;
    uint16_t pad32;
    uint32_t pad34;
    void* vm;

    static void* operator new(size_t size) {
        return MemoryManager_Allocate_0b9f0(size);
    }
    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline MoveToFunctor(
        unsigned int a_stackId,
        char* a_source,
        char* a_target,
        float a_x,
        float a_y,
        float a_z,
        float a_rotZ,
        void* a_vm,
        unsigned int* outTarget,
        unsigned int* outSource) {
        unsigned int* t = TESObjectREFR_GetHandle_f60c0(a_target, outTarget);
        unsigned int* s = TESObjectREFR_GetHandle_f60c0(a_source, outSource);
        refCount = 0;
        stackId = a_stackId;
        vftable = vtbl_1419a8008;
        sourceHandle = *s;
        targetHandle = *t;
        offsetX = a_x;
        offsetY = a_y;
        offsetZ = a_z;
        rotXY = 0;
        rotZ = a_rotZ;
        flags = 1;
        vm = a_vm;
        if (a_vm) {
            _InterlockedIncrement((volatile long*)((char*)a_vm + 8));
        }
    }
};
#pragma pack(pop)

struct SmartPtr {
    MoveToFunctor* p;
    __forceinline SmartPtr(MoveToFunctor* a_p) : p(a_p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                (*(void (**)(MoveToFunctor*, int))(*(void***)p))(p, 1);
            }
        }
    }
};

}  // namespace

// Retail takes FOUR arguments; the target-handle out slot is its r8 home slot ([rsp+0F0h]). As an invented 5th
// parameter it sat in the VM caller's stack-argument area.
extern "C" bool sub_140a46680(VObj* vm /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (medium) */) {
    unsigned int outTargetSlot;  // src: GUESS (medium)
    TESObjectREFR* actorPtr = nullptr;  // src: GUESS (low)
    if (sourceRef->formType == FormType::kActorCharacter) {
        actorPtr = sourceRef;
    }
    bool isPlayer = (((char*)sourceRef) == TESObjectREFR_pPlayerRefr);  // src: GUESS (medium)

    const char* errMsg;  // src: GUESS (high)
    TESObjectREFR* errObj;  // src: GUESS (high)

    if (!sourceRef->CanBeMoved() || *(uint8_t*)((char*)sourceRef->data.objectReference + 0x1A) == 0x57) {
        errMsg = "cannot be moved";
        errObj = sourceRef;
    } else {
        if (isPlayer && actorPtr->IsDead(0)) {
            (*(void (**)(VObj*, const char*, unsigned int, uint64_t))(*(uintptr_t*)vm + 0x10))(
                vm, "Cannot move the player because they are dead", stackId, 2);
            uintptr_t vtable = *(uintptr_t*)vm;  // src: GUESS (medium)
            void* res = BSScript_GetNoneVariable();  // src: GUESS (low)
            (*(void (**)(VObj*, unsigned int, void*))(vtable + 0x158))(vm, stackId, res);
            return true;
        }
        if (!targetRef) {
            errMsg = "cannot be moved to a None object's location";
            errObj = sourceRef;
        } else {
            NiAVObject* node3d = targetRef->Get3D2();  // src: GUESS (medium)
            if (!node3d) {
                errMsg = "does not have any 3d and so cannot be moved to";
                errObj = targetRef;
            } else {
                Struct_140a46680_marker* marker = (Struct_140a46680_marker*)node3d->GetExtraData(&g_strINT);  // src: GUESS (medium)
                errObj = targetRef;
                if (marker) {
                    char transformBuf[112];
                    float* mat = (float*)targetRef->GetOrientation((Struct_1402da3d0*)transformBuf);  // src: GUESS (medium)

                    float mx = marker->offsetX;  // src: GUESS (low)
                    float my = marker->offsetY;  // src: GUESS (low)
                    float mz = marker->offsetZ;  // src: GUESS (low)

                    float z = (mx * mat[6] + my * mat[7]) + mz * mat[8];  // src: GUESS (low)
                    float y = (mx * mat[3] + my * mat[4]) + mz * mat[5];  // src: GUESS (low)
                    float x = (my * mat[1] + mx * mat[0]) + mz * mat[2];  // src: GUESS (low)
                    float rotZ = (float)(marker->heading) * kFloat_0p001;  // src: GUESS (medium)

                    unsigned int outSourceSlot;  // src: GUESS (medium)
                    MoveToFunctor* fn = new MoveToFunctor(
                        stackId, (char*)sourceRef, (char*)targetRef, x, y, z, rotZ, vm, &outTargetSlot, &outSourceSlot);

                    SmartPtr sp(fn);
                    return GameVM_pInstance->QueuePostRenderCall((void**)&sp.p);
                }
                errMsg = "does not have an interaction marker";
            }
        }
    }

    SkyrimScript_LogFormError((char*)errObj, (void*)errMsg, vm, stackId, 2);
    uintptr_t vtable = *(uintptr_t*)vm;  // src: GUESS (medium)
    void* res = BSScript_GetNoneVariable();  // src: GUESS (low)
    (*(void (**)(VObj*, unsigned int, void*))(vtable + 0x158))(vm, stackId, res);
    return true;
}
