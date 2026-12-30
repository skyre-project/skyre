// name: Papyrus_ObjectReference_DropObject  // src: EXE (Papyrus native registration "ObjectReference"."DropObject")
// sub_140a45570: drop item into the scene via DropObjectFunctor; None/no-3D paths report an error and return 1.
#include "polymorphic_object.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
struct TESForm;

// Opaque_140a45570_sink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45570_sink;

namespace {
// Struct_140a45570_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a45570_req {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned int dropFlags;                 // 0C  src: GUESS (low)
    unsigned int sourceHandle;                 // 10  src: GUESS (medium)
    unsigned int formId;                 // 14  src: GUESS (low)
    int count;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* context;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140a45570_req) == 0x28, "Struct_140a45570_req layout");
}

struct VObj;

extern "C" char DAT_1419a8368[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct DropRef {
    char* p;
    unsigned long long st;
    char* q;
    DropRef() : p(0), st((unsigned long long)-2), q(0) {}
    ~DropRef() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

extern "C" char sub_140a45570(BSScript__Internal__VirtualMachine* ctx /* src: GUESS (low) */, unsigned dropFlags /* src: GUESS (low) */, TESObjectREFR* srcData /* src: GUESS (low) */, TESForm* item /* src: GUESS (high) */, int count /* src: GUESS (low) */) {  // src: GUESS (confidence: medium) (read off the code: ctx -> BSScript__Internal__VirtualMachine)
    // a None item or one without a 3D node is reported and rejected
    if (!item) {
        ctx->PostErrorToLogger_2("Cannot drop a None item", dropFlags, 2);
        goto tail;
    }
    if (!item->IsBoundObject()) {
        SkyrimScript_LogFormError(item, "cannot be dropped, it has no 3d", ctx, dropFlags, 2);
        goto tail;
    }
    {
        DropRef guard;  // src: GUESS (low)
        unsigned srcHandle;  // src: GUESS (low) (out-param of handle lookup)
        char dispatched;  // src: GUESS (low) (result of queued dispatch)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a45570_req* req /* src: GUESS (medium) */ = (Struct_140a45570_req*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
        guard.q = (char*)req;
        if (req) {
            unsigned formId /* src: GUESS (medium) */ = item->formID;
            unsigned* srcVal /* src: GUESS (low) */ = srcData->GetHandle(&srcHandle);
            req->refCount = 0;
            req->dropFlags = dropFlags;
            req->vtbl = SkyrimScript_DropObjectFunctor_vftable;
            req->sourceHandle = *srcVal;
            req->formId = formId;
            req->count = count;
            req->context = ctx;
            if (ctx)
                _InterlockedIncrement((volatile long*)&ctx->_refCount);
        } else {
            req = 0;
        }
        guard.p = (char*)req;
        if (req)
            _InterlockedIncrement((volatile long*)&req->refCount);
        bool queued = GameVM_pInstance->QueuePostRenderCall((void**)&guard.p);  // src: GUESS (low)
        dispatched = queued;
        return dispatched;  // src: GUESS (low)
    }
tail: {
    char* vt /* src: GUESS (medium) */ = *(char**)ctx;
    Opaque_140a45570_sink* sink /* src: GUESS (low) */ = (Opaque_140a45570_sink*)BSScript_GetNoneVariable();
    ((void (*)(volatile int*, unsigned int, void*))((const BSScript__Internal__VirtualMachine_vtbl*)vt)->ReturnFromLatent)((volatile int*)ctx, dropFlags, sink);
}
    return 1;
}
