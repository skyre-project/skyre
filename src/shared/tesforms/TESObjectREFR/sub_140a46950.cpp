// name: Papyrus_ObjectReference_MoveToMyEditorLocation  // src: EXE (Papyrus native registration "ObjectReference"."MoveToMyEditorLocation")
// sub_140a46950: move-to-own-editor-loc request; reports error or queues MoveToOwnEditorLocFunctor
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <windows.h>
#include "types/TESForm.h"

// Opaque_140a46950_errCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a46950_errCtx;

namespace {
// Struct_140a46950_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a46950_request {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned int flags;                 // 0C  src: GUESS (low)
    unsigned int refHandle;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* virtualMachine;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a46950_request) == 0x20, "Struct_140a46950_request layout");
}

struct VObj;

extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
struct TESForm;
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void* DAT_1431df300;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1419a8068[];
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {
struct RefGuard {
    char* p;
    RefGuard(char* q) : p(q) {}
    ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                (*(void (**)(char*, int))(*(char**)p))(p, 1);
        }
    }
};
}

extern "C" char sub_140a46950(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    RefGuard guard(0);  // src: GUESS (low)
    // candidate player ref, kept only when formType is 0x3e
    TESObjectREFR* playerRef = 0;  // src: GUESS (low)
    if (ref->formType == 0x3e)
        playerRef = ref;
    bool isPlayer = (((char*)ref) == (char*)TESObjectREFR_pPlayerRefr);  // src: GUESS (medium)
    if (!ref->CanBeMoved() || ((char*)ref->data.objectReference)[0x1a] == 0x57) {
        SkyrimScript_LogFormError(ref, "cannot be moved", self, flags, 2);
        goto L21;
    }
    if (isPlayer && playerRef->IsDead(0)) {
        self->PostErrorToLogger_2("Cannot move the player because they are dead", flags, 2);
        goto L21;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        Struct_140a46950_request* request = (Struct_140a46950_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (request) {
            unsigned tmpOut;  // src: GUESS (low)
            unsigned* srcInfo = ref->GetHandle(&tmpOut);  // src: GUESS (low)
            request->refCount = 0;
            request->flags = flags;
            request->vtbl = SkyrimScript_MoveToOwnEditorLocFunctor_vftable;
            request->refHandle = *srcInfo;
            request->virtualMachine = self;
            if (self)
                _InterlockedIncrement((volatile long*)&self->_refCount);
        } else {
            request = 0;
        }
        guard.p = (char*)request;
        if (request)
            _InterlockedIncrement((volatile long*)&request->refCount);
    }
    {
        bool queued = GameVM_pInstance->QueuePostRenderCall((void**)&guard.p);  // src: GUESS (medium)
        return queued;  // src: GUESS (low)
    }

L21: {
    char* vmVtbl = *(char**)self;  // src: GUESS (medium)
    Opaque_140a46950_errCtx* errCtx = (Opaque_140a46950_errCtx*)BSScript_GetNoneVariable();  // src: GUESS (low)
    ((void (*)(char*, unsigned int, void*))((const BSScript__Internal__VirtualMachine_vtbl*)vmVtbl)->ReturnFromLatent)((char*)self, flags, errCtx);
    return 1;
}
}
