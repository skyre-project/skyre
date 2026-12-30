// name: ReferenceEffect::ReferenceEffect  // src: GUESS (confidence: low) (initializes a record from a source object and returns self; attaches a 3D node and starts animations)
// sub_1407f5750 -- constructs a record at `self` from a source object (a2) and a key (a3): clears the three
// ref-counted slots (+0x10 target, +0x18 resource, +0x20 handle), takes a2's +0x40 and +0x1b8 pointers, reads a
// dword via sub_1402f60c0(a3), then resolves the resource slot (+0x18) through up to three fallbacks
// (a2 vfunc 0x458, a3 vfunc 0x458 when a3 is of type 0x3e, or sub_14028c2c0 on a3 vfunc 0x380), takes a2+0x188 as
// the target, and, when present, runs setup (sub_140404ff0/sub_1407f5dd0), optionally creates a handle
// (sub_140274390) and sets two float parameters via sub_140ee0930. Returns self.
#include "types/NiNode.h"
#include "types/Projectile.h"
#include "types/NiRefObject.h"
#include "types/TESObjectLIGH.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiAVObject;
struct NiUpdateData;
struct TESObjectWEAP;

namespace {
// Struct_1407f5750_p28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f5750_p28 {
    unsigned char _pad_0[0x98];
    void* light;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x20];
    float unkC0;  // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1407f5750_p28) == 0xC8, "Struct_1407f5750_p28 layout");
}
extern "C" void TESHavokUtilities_RemoveHavokFromSceneGraph(void*);  // 140404ff0
extern "C" void MuzzleFlash_Position3D(void* self, TESObjectREFR* key);  // 1407f5dd0
extern "C" NiAVObject* TESObjectWEAP_GetFireNode(TESObjectWEAP* a, void* b);  // 14028c2c0
extern "C" void NiTimeController_StartAnimations(void*);  // 140ef84e0
extern "C" void NiAVObject_Update(NiAVObject*, NiUpdateData*);  // 140ee0930
extern "C" float DAT_143275608;
extern "C" float DAT_1420b6a48;
extern "C" float DAT_14219e5f0;
extern "C" float DAT_141900e18;

namespace {
struct NiPtr {
    char* p;
    NiPtr() : p(0) {}
    ~NiPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) ((NiRefObject*)p)->DeleteThis();
    }
    __forceinline void set(void* q) {
        char* n = (char*)q;
        char* old = p;
        if (old != n) {
            if (n) _InterlockedIncrement((volatile long*)(n + 8));
            p = n;
            if (old && _InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1) ((NiRefObject*)old)->DeleteThis();
        }
    }
};
struct Rec {
    unsigned short w0;
    unsigned char b2;
    int d4;
    float f8;
    NiPtr p10;
    NiPtr p18;
    NiPtr p20;
    char* p28;
    char* p30;
    int d38;
};
struct FloatParam {
    float v;
    int one;
};
}

extern "C" Rec* sub_1407f5750(Rec* self, Projectile* source /* src: GUESS (medium) */, TESObjectREFR* key /* src: GUESS (medium) */) {
    self->p10.p = 0;
    self->p18.p = 0;
    self->p20.p = 0;
    self->d38 = 0;
    self->p10.set(0);
    self->p20.set(0);
    self->p28 = source ? (char*)source->data.objectReference : 0;
    self->p30 = source ? (char*)source->weaponSource : 0;
    if (key) {
        alignas(4) char tmp[4];  // sub_1402f60c0 stores a dword handle // src: GUESS (low)
        self->d38 = *key->GetHandle((unsigned*)tmp);
    }
    self->w0 = 0;
    self->b2 = 0;
    self->d4 = 0;
    self->f8 = ((Struct_1407f5750_p28*)self->p28)->unkC0;
    self->p18.set(source ? (void*)source->GetFireNode() : 0);
    if (!self->p18.p) {
        TESObjectREFR* keyRef = 0;  // src: GUESS (medium) key itself when its type byte is 0x3e
        if ((char)key->formType == 0x3e) keyRef = key;
        self->p18.set(keyRef ? (void*)key->GetFireNode() : 0);
        if (!self->p18.p) {
            NiNode* resolved = 0;  // src: GUESS (medium) resource fallback result
            if (self->p30) {
                TESObjectREFR* keyNode = (TESObjectREFR*)key->Get3D2();  // src: GUESS (low)
                resolved = (NiNode*)TESObjectWEAP_GetFireNode((TESObjectWEAP*)self->p30, keyNode);
            }
            self->p18.set(resolved);
        }
    }
    self->p10.set(source ? (char*)source->clonePoolKey : 0);
    if (self->p10.p) {
        TESHavokUtilities_RemoveHavokFromSceneGraph(self->p10.p);
        MuzzleFlash_Position3D(self, key);
        if (appTimer_2 < fHitEffectThresholdMod_Combat) {
            char* target = self->p10.p;  // src: GUESS (medium) object the handle is created for
            if (target) {
                TESObjectLIGH* handle = (TESObjectLIGH*)((Struct_1407f5750_p28*)self->p28)->light;  // src: GUESS (medium) handle source
                if (handle) self->p20.set(handle->GenDynamic(0, (long long*)target, true, false, false));
            }
        }
        NiTimeController_StartAnimations(self->p10.p);
        FloatParam params;  // src: GUESS (medium) two floats passed to sub_140ee0930
        params.v = fCellAppTime - kFloat_0p033;
        params.one = 1;
        NiAVObject_Update((NiAVObject*)self->p10.p, (NiUpdateData*)&params);
        params.v = fCellAppTime;
        NiAVObject_Update((NiAVObject*)self->p10.p, (NiUpdateData*)&params);
    }
    return self;
}
