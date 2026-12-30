// NiPSysEmitterCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysEmitterCtlr.cpp.
#include "types/NiRefObject.h"
#include "types/NiStream.h"
#include "types/MemoryManager.h"
#include "types/NiBoolInterpolator.h"
#include "types/NiFloatInterpolator.h"
#include "types/NiPSysEmitterCtlr.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/NiFloatData.h"
#include "types/NiBoolData.h"
#include "global_names.h"  // global names

// Opaque_140f9a4d0_bKeys: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f9a4d0_bKeys;

// Opaque_140f9a4d0_fKeys: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f9a4d0_fKeys;

namespace {
// Struct_140f9a4d0_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9a4d0_d {
    unsigned char _pad_0[0x10];
    int fNumKeys;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* fKeys;                        // 18  src: GUESS (low)
    int fKeyType;                          // 20  src: GUESS (low)
    unsigned char unk24;                // 24
    unsigned char _pad_25[0x3];
    int bNumKeys;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* bKeys;                        // 30  src: GUESS (low)
    int bKeyType;                          // 38  src: GUESS (low)
    unsigned char unk3C;                // 3C
    unsigned char _pad_3D[0x3];
};
static_assert(sizeof(Struct_140f9a4d0_d) == 0x40, "Struct_140f9a4d0_d layout");
}
struct NiStream;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiObject_ctor(void** self);  // 140edcbc0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void NiFloatData_ReplaceAnim(char* self, void* pkKeys, int uiNumKeys, int eType);  // 140f60d00
extern "C" NiFloatInterpolator* NiFloatInterpolator_ctor_615f0(void* self, void* pkFloatData);  // 140f615f0
extern "C" void NiBoolData_ReplaceAnim(char* self, void* buf, int count, int typeIdx);  // 140f75200
extern "C" NiBoolInterpolator* NiBoolInterpolator_ctor_75a80(void* self, void* boolData);  // 140f75a80
extern "C" void NiPSysModifierCtlr_LinkObject(void* self, NiStream* s);  // 140fa09e0
extern "C" __declspec(dllimport) int rand(void);
extern "C" char vtbl_14181fa18[];
extern "C" char vtbl_141a56de8[];
extern "C" float DAT_141a5f220;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct RefObj {
    void** vftable;
    volatile long refCount;
};

__forceinline void AssignRefPtr(RefObj** slot, RefObj* rhs) {
    RefObj* old = *slot;
    if (old != rhs) {
        if (rhs)
            _InterlockedIncrement(&rhs->refCount);
        *slot = rhs;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}

struct LegacyDataPtr {
    RefObj* p;
    __forceinline explicit LegacyDataPtr(RefObj* r) : p(r) {
        if (r)
            _InterlockedIncrement(&r->refCount);
    }
    __forceinline ~LegacyDataPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};

struct NiMemBase {
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*) noexcept {}
};

struct FloatInterp : NiMemBase {
    char pad[0x20];
    RefObj* data;
    unsigned int field28;
    unsigned int pad2C;
    __forceinline FloatInterp() { NiFloatInterpolator_ctor_615f0(this, nullptr); }
};

struct BoolInterp : NiMemBase {
    char pad[0x20];
    RefObj* data;
    unsigned int field28;
    unsigned int pad2C;
    __forceinline BoolInterp() { NiBoolInterpolator_ctor_75a80(this, nullptr); }
};

struct FloatDataObj : NiMemBase {
    void* vftable;
    volatile long refCount;
    int pad0C;
    int numKeys;
    void* keys;
    int keyType;
    unsigned char keySize;
    char pad25[3];
    __forceinline FloatDataObj() {
        NiObject_ctor(&vftable);
        vftable = vtbl_14181fa18;
        numKeys = 0;
        keys = nullptr;
        keyType = 0;
        keySize = 0;
    }
};

struct BoolDataObj : NiMemBase {
    void* vftable;
    volatile long refCount;
    int pad0C;
    int numKeys;
    void* keys;
    int keyType;
    unsigned char keySize;
    char pad25[3];
    __forceinline BoolDataObj() {
        NiObject_ctor(&vftable);
        vftable = vtbl_141a56de8;
        numKeys = 0;
        keys = nullptr;
        keyType = 0;
        keySize = 0;
    }
};

}

// sub_140f9a4d0  name: NiPSysEmitterCtlr::LinkObject  // src: LE_MAP (?LinkObject@NiPSysEmitterCtlr@@UAEXAAVNiStream@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f9a4d0 — NiFlipController::LinkObject(NiStream&)
void NiPSysEmitterCtlr::LinkObject(NiStream* stream) {
    SKD_FN(140f9a4d0);
    NiPSysModifierCtlr_LinkObject(this, stream);
    if (stream->nifMaxVersion < 0x0A010068u) {
        LegacyDataPtr spData((RefObj*)NiStream_GetObjectFromLinkID(stream));
        Struct_140f9a4d0_d* d = (Struct_140f9a4d0_d*)spData.p;
        if (d) {
            FloatInterp* fInterp = new FloatInterp();
            int fNumKeys = d->fNumKeys;
            int fKeyType = d->fKeyType;
            Opaque_140f9a4d0_fKeys* fKeys = (Opaque_140f9a4d0_fKeys*)d->fKeys;
            if (fNumKeys) {
                if (!fInterp->data) {
                    FloatDataObj* fd = new FloatDataObj();
                    AssignRefPtr(&fInterp->data, (RefObj*)fd);
                }
                NiFloatData_ReplaceAnim((char*)fInterp->data, fKeys, fNumKeys, fKeyType);
                fInterp->field28 = 0;
            } else {
                if (fInterp->data)
                    NiFloatData_ReplaceAnim((char*)fInterp->data, nullptr, 0, 0);
            }
            d->fNumKeys = 0;
            d->fKeys = nullptr;
            d->fKeyType = 0;
            d->unk24 = 0;
            this->SetInterpolator((NiInterpolator*)fInterp, 0);

            BoolInterp* bInterp = new BoolInterp();
            int bNumKeys = d->bNumKeys;
            int bKeyType = d->bKeyType;
            Opaque_140f9a4d0_bKeys* bKeys = (Opaque_140f9a4d0_bKeys*)d->bKeys;
            if (bNumKeys) {
                if (!bInterp->data) {
                    BoolDataObj* bd = new BoolDataObj();
                    AssignRefPtr(&bInterp->data, (RefObj*)bd);
                }
                NiBoolData_ReplaceAnim((char*)bInterp->data, bKeys, bNumKeys, bKeyType);
                bInterp->field28 = 0;
            } else {
                if (bInterp->data)
                    NiBoolData_ReplaceAnim((char*)bInterp->data, nullptr, 0, 0);
            }
            d->bNumKeys = 0;
            d->bKeys = nullptr;
            d->unk3C = 0;
            this->SetInterpolator((NiInterpolator*)bInterp, 1);
        }
    } else {
        if ((*(unsigned char*)&this->flags & 6) == 0 && this->phase == 0.0f) {
            this->phase = (float)rand() * kFloat_0p003051851;
        }
        RefObj* interp = (RefObj*)NiStream_GetObjectFromLinkID(stream);
        AssignRefPtr((RefObj**)&this->emitterActiveInterpolator, interp);
    }
}
