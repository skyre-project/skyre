// NiLightColorController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLightColorController.h
#include "types/NiRefObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiInterpolator.h"
#include "types/NiLightColorController.h"
#include "types/NiPoint3InterpController.h"
#include <intrin.h>
#include "types/NiObjectNET.h"
#include <stdint.h>
#include <windows.h>
#include "types/MemoryManager.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f7eaf0_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f7eaf0_ret {
    unsigned char _pad_0[0x110];
    double unk110;                      // 110
    unsigned int unk118;                // 118
    unsigned char unk11C[0x8];          // 11C  src: SHAPE (embedded object: address only)
    unsigned int unk124;                // 124
};
static_assert(sizeof(Struct_140f7eaf0_ret) == 0x128, "Struct_140f7eaf0_ret layout");
}

namespace {
// Struct_140f7eaf0_kValue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f7eaf0_kValue {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140f7eaf0_kValue) == 0xC, "Struct_140f7eaf0_kValue layout");
}

namespace {
// Struct_140f7eaa0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7eaa0_rtti {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140f7eaa0_rtti) == 0x10, "Struct_140f7eaa0_rtti layout");
}

namespace {
// Struct_140f7e850_light: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f7e850_light {
    unsigned char _pad_0[0x110];
    unsigned long long unk110;          // 110
    unsigned int unk118;                // 118
    unsigned char unk11C[0x8];          // 11C
    unsigned int unk124;                // 124
};
static_assert(sizeof(Struct_140f7e850_light) == 0x128, "Struct_140f7e850_light layout");
}
extern "C" void NiPoint3InterpController_LoadBinary();  // 140f97bd0
#pragma comment(linker, "/alternatename:sub_140f97bf0_b=sub_140f97bf0")
extern "C" void NiPoint3InterpController_RegisterStreamables();  // 140f97bf0
extern "C" unsigned char sub_140f97bf0_b(void* a1, void* a2);
extern "C" void NiPoint3InterpController_SaveBinary(char*, char*);  // 140f97c00
extern "C" char DAT_141a59ab8[];
extern "C" float DAT_141a53190;
extern "C" float DAT_141b5be28;
extern "C" char DAT_14331c660[];
extern "C" uint64_t DAT_14331d6f0;
extern "C" uint32_t DAT_14331d6f8;
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiColor {
    uint64_t rg;
    uint32_t b;
};

struct NiRTTI {
    const char* name;
    const NiRTTI* base;
};

__forceinline bool testBit(uint8_t v, int shift) {
    return ((v >> shift) & 1) != 0;
}
}
namespace {
union DF {
    double d;
    float f[2];
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a59ab8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPoint3InterpController_CopyMembers(__int64 aw1, __int64 aw2, __int64 aw3);  // 140f97bc0
extern "C" NiPoint3InterpController* NiPoint3InterpController_ctor(void* a1);  // 140f97e10
// 140f97e10
namespace {

struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) {
        prev = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct NiLightColorController_140f7e4c0 {
    void* vftable;
    char pad_08[0x48];
    uint16_t flags50;
    char pad_52[0x06];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiLightColorController_140f7e4c0() {
        NiPoint3InterpController_ctor(this);
        vftable = vtbl_141a59ab8;
        flags50 = 0;
    }
};

}
struct MemoryManager;
// 140cde250
namespace {
extern "C" __declspec(thread) unsigned tlsTag768;

struct TagScope_140f7e710 {
    unsigned* slot;
    unsigned old;
    TagScope_140f7e710(unsigned v) : slot(&tlsTag768) {
        old = *slot;
        *slot = v;
    }
    ~TagScope_140f7e710() { *slot = old; }
};
}
extern "C" int DAT_14369a278;
namespace {
struct TagScope_140f7eb60 {
    int* p;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope_140f7eb60(int* q /* src: GUESS (medium) */) : p(q), old(*q) { *q = 0x3F; }
    ~TagScope_140f7eb60() { *p = old; }
};
}

// sub_140f7e5d0  name: NiLightColorController::LoadBinary  // src: FO4_PDB (NiLightColorController::LoadBinary, vttail_end sim 0.89)
// sub_140f7e5d0: call sub_140f97bd0, then invoke obj->fn(obj, a1+0x50, 2, &v, 1) and accumulate into obj->+8.
__int64 NiLightColorController::LoadBinary_140f7e5d0(NiStream* context /* src: GUESS (low) */) {
    SKD_FN(140f7e5d0);
    NiBinaryStream* sink;  // src: GUESS (low) object reached through context+0x298
    __int64 result;  // src: GUESS (medium) return value of the sink call, added into sink+8
    int flagValue;  // src: GUESS (medium) value passed by address as the 2nd argument
    ((void (*)(__int64, __int64))NiPoint3InterpController_LoadBinary)((__int64)this, (__int64)context);
    sink = (NiBinaryStream*)*(char**)((__int64)context + 0x298);
    flagValue = 2;
    // vtable slot 2 of the sink object; its class is not in the headers
    result = ((__int64 (*)(char*, char*, int, int*, int))(sink->_readFn))((char*)sink, (char*)&this->targetColorFlags, 2, &flagValue, 1);
    *(int*)&sink->_absoluteCurrentPos += (int)result;
    return result;
}

// sub_140f7e640  name: NiLightColorController::RegisterStreamables  // src: FO4_PDB (NiLightColorController::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_140f7e640: returns nonzero when sub_140f97bf0(a1, a2) reports true (bool in al).
bool NiLightColorController::IsEqual(NiObject* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f7e640);
    return sub_140f97bf0_b(this, kStream) != 0;
}

// sub_140f7e660  name: NiLightColorController::SaveBinary  // src: LE_MAP (?SaveBinary@NiLightColorController@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f7e660: calls sub_140f97c00, dispatches vslot+0x18 on a2->[0x2a0] with (a1+0x50, 2, &v, 1), adds result to obj->[+8], returns it.
int NiLightColorController::SaveBinary_140f7e660(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f7e660);
    NiPoint3InterpController_SaveBinary((char*)this, (char*)kStream);
    // ctx+0x2a0 holds the object whose vslot+0x18 method is dispatched
    NiBinaryStream* dispatcher /* src: GUESS (low) */ = kStream->oStr;
    int argValue /* src: GUESS (low) */ = 2;
    // this+0x50 (targetColorFlags in the header) is passed by address as the dispatch target
    return (((int (*)(void*, void*, int, int*, int))dispatcher->_writeFn))(dispatcher, &this->targetColorFlags, 2, &argValue, 1) + 0 * (*(int*)&dispatcher->_absoluteCurrentPos += 0);
}

// sub_140f7e7d0  name: NiLightColorController::NiLightColorController  // src: FO4_PDB (NiLightColorController::NiLightColorController, name bridge: our GUESS name, sim 1.00, call graph consistent)
// sub_140f7e7d0: NiLightColorController ctor (calls base ctor, sets vtable, clears word at +0x50, returns this)
NiLightColorController* NiLightColorController::Construct() {
    SKD_FN(140f7e7d0);
    this->NiPoint3InterpController::Construct();
    // install this class's vtable over the base's
    (*(void**)this) = NiLightColorController_vftable;
    // 16-bit clear covers targetColorFlags and the byte after it
    *(unsigned short*)&this->targetColorFlags = 0;
    return this;
}

// sub_140f7e800  name: NiLightColorController::~NiLightColorController  // src: FO4_PDB (order: between 140f7e7d0 and 140f7e850; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 53, here 72)
void NiLightColorController::Destruct() {
    SKD_FN(140f7e800);
    (*(void**)this) = NiLightColorController_vftable;
    volatile long* refCount = (volatile long*)&this->interpolator->_refCount;  // src: GUESS (medium)
    if (this->interpolator && _InterlockedExchangeAdd(refCount, -1) == 1)
        this->interpolator->DeleteThis();
    this->dtor();
}

// sub_140f7e850  name: NiLightColorController::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiLightColorController, by order between named slots)
// NiLightColorController::Update (0x140f7e850)
void NiLightColorController::Update(void* pTime__p /* src: GUESS (medium) */) {
    SKD_FN(140f7e850);
    float* pTime = (float*)pTime__p;
    uint16_t flags = this->flags;
    if (testBit(flags, 5)) {
        this->scaledTime = kFloat_NegMax_copy3;
    } else {
        if (testBit(flags, 3) && (*pTime != this->lastTime || testBit(flags, 7))) {
            if (!testBit(flags, 6)) {
                this->flags = flags & 0xFF7F;
                goto do_interp;
            }
            float scaled = this->ComputeScaledTime(*pTime);  // retail: xmm1 = *time (the load shared with the compare above)  // src: GUESS (medium)
            if (scaled != this->scaledTime || testBit(*(uint8_t*)&this->flags, 7)) {
                uint16_t curFlags = this->flags;  // src: GUESS (medium)
                this->scaledTime = scaled;
                this->flags = curFlags & 0xFF7F;
                goto do_interp;
            }
        }
        NiInterpolator* interp = this->interpolator;
        if (!interp)
            return;
        if (!interp->AlwaysUpdate())
            return;
    }

do_interp:
    NiInterpolator* interp = this->interpolator;
    if (interp) {
        NiPoint3 kValue = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
        if (interp->Update3(this->scaledTime, this->target, &kValue)) {
            NiPoint3 kColor;  // src: GUESS (medium)
            float one = kFloat_1_copy10;  // src: GUESS (low)
            float vx = kValue.x;  // src: GUESS (medium)
            float vy = kValue.y;  // src: GUESS (medium)
            float vz = kValue.z;  // src: GUESS (medium)
            kColor.x = vx;
            kColor.y = vy;
            kColor.z = vz;

            if (vx < 0.0f)
                kColor.x = 0.0f;
            else if (vx > one)
                kColor.x = 1.0f;

            if (vy < 0.0f)
                kColor.y = 0.0f;
            else if (vy > one)
                kColor.y = 1.0f;

            if (vz < 0.0f)
                kColor.z = 0.0f;
            else if (vz > one)
                kColor.z = 1.0f;

            NiObjectNET* target = this->target;
            if (target) {
                const NiRTTI* rtti = (const NiRTTI*)target->GetRTTI();  // src: GUESS (medium)
                bool isLight = false;  // src: GUESS (high)
                while (rtti) {
                    if ((const char*)rtti == NiLight_ms_RTTI) {
                        isLight = true;
                        break;
                    }
                    rtti = rtti->base;
                }
                Struct_140f7e850_light* light = (Struct_140f7e850_light*)(isLight ? ((char*)target) : nullptr);  // src: GUESS (medium)
                NiColor& c = *(NiColor*)&kColor;  // src: GUESS (medium)
                if (this->targetColorFlags & 1) {
                    light->unk110 = c.rg;
                    light->unk118 = c.b;
                    (*(uint64_t*)&light->unk11C) = NiColor_BLACK;
                    light->unk124 = g_TESObjectLIGH_GenDynamic_float;
                } else {
                    light->unk110 = NiColor_BLACK;
                    light->unk118 = g_TESObjectLIGH_GenDynamic_float;
                    (*(uint64_t*)&light->unk11C) = c.rg;
                    light->unk124 = c.b;
                }
            }
        }
    }
}

// sub_140f7eaa0  name: NiLightColorController::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiLightColorController, by order between named slots)
char NiLightColorController::InterpTargetIsCorrectType(void* pkTarget /* name src: FO4_PDB */) {
    SKD_FN(140f7eaa0);
    if (!pkTarget) return 0;
    Struct_140f7eaa0_rtti* rtti = (Struct_140f7eaa0_rtti*)((NiObjectNET*)pkTarget)->GetRTTI();  // src: GUESS (medium) (vtable slot 2 returns RTTI)
    if (!rtti) return 0;
    // walk the RTTI parent chain (+8) looking for the target type
    while ((char*)rtti != NiLight_ms_RTTI) {
        rtti = (Struct_140f7eaa0_rtti*)rtti->unk08;
        if (!rtti) return 0;
    }
    return 1;
}

// sub_140f7eaf0  name: NiLightColorController::GetTargetPoint3Value  // src: FNV_XBOX_PDB (vtable slot 0x3d of NiLightColorController, by order between named slots)
// Selects one of two 12-byte (float,float,dword) records under this->+0x38 and copies it to out.
long long NiLightColorController::GetTargetPoint3Value(float* kValue /* name src: FO4_PDB */) {
    SKD_FN(140f7eaf0);
    Struct_140f7eaf0_ret* ret = (Struct_140f7eaf0_ret*)*(long long*)&this->target;  // src: GUESS (medium)
    if (ret) {
        DF pair;  // src: GUESS (low)
        // targetColorFlags bit 0 selects which of the two record pairs under target is read
        if (this->targetColorFlags & 1) {
            pair.d = ret->unk110;
            ret = (Struct_140f7eaf0_ret*)ret->unk118;
        } else {
            pair.d = *(double*)ret->unk11C;
            ret = (Struct_140f7eaf0_ret*)ret->unk124;
        }
        kValue[0] = pair.f[0];
        ((Struct_140f7eaf0_kValue*)kValue)->unk08 = (unsigned int)(long long)ret;
        kValue[1] = pair.f[1];
    }
    return (long long)ret;  // src: GUESS (low)
}

// sub_140f7ec20  name: NiLightColorController::`scalar deleting destructor'  // src: LE_MAP (??_GNiLightColorController@@UAEPAXI@Z, matched by vtable slot 0x0 of NiLightColorController; was: NiLightColorController::~NiLightColorController (src: FNV_XBOX_PDB))
NiLightColorController* NiLightColorController::DeletingDtor(unsigned int flags) {
    SKD_FN(140f7ec20);
    (*(void**)this) = NiLightColorController_vftable;
    volatile NiInterpolator* refCount = this->interpolator;  // src: GUESS (medium)
    if (refCount && _InterlockedExchangeAdd((volatile long*)&refCount->_refCount, -1) == 1) {
        void* obj = (void*)refCount;  // src: GUESS (low)
        ((NiRefObject*)obj)->DeleteThis();
    }
    this->dtor();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140f7e4c0  name: NiLightColorController::CreateClone  // src: FO4_PDB (NiLightColorController::CreateClone, vttail_end sim 0.70)
// sub_140f7e4c0: NiLightColorController::CreateClone (alloc 0x58, ctor, CopyMembers, copy +0x50 word)
void* NiLightColorController::CreateClone_140f7e4c0(__int64 cloneProc) {
    SKD_FN(140f7e4c0);
    NiLightColorController_140f7e4c0* self = (NiLightColorController_140f7e4c0*)this;
    TagScope scope(0x3F);
    NiLightColorController_140f7e4c0* clone = new NiLightColorController_140f7e4c0();
    NiPoint3InterpController_CopyMembers((__int64)self, (__int64)clone, cloneProc);
    clone->flags50 = self->flags50;
    return clone;
}

// sub_140f7e710  name: NiLightColorController::CreateObject  // src: FO4_PDB (NiLightColorController::CreateObject, obj order: same position between paired neighbours, sim 0.78)
// sub_140f7e710: TLS-tagged allocate of NiLightColorController (0x58 bytes), base ctor, vptr/flag init; returns obj or null.
// static
NiLightColorController* NiLightColorController::CreateObject() {
    SKD_FN(140f7e710);
    TagScope_140f7e710 scope(0x3F);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiLightColorController* obj = (NiLightColorController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (high)
    if (obj) {
        obj->Construct();  // base ctor; src: GUESS (low)
        (*(const NiLightColorController_vtbl**)(obj)) = (const NiLightColorController_vtbl*)NiLightColorController_vftable;
        // 2-byte store covers targetColorFlags and the following pad byte
        *(short*)&obj->targetColorFlags = 0;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140f7eb60  name: NiLightColorController::Create  // src: GUESS (confidence: medium) (allocates 0x58-byte controller, then runs init call)
// Allocates a 0x58-byte NiLightColorController under the TLS tag 0x3F guard; returns it or nullptr.
// static
NiLightColorController* NiLightColorController::Create() {
    SKD_FN(140f7eb60);
    int* tls = (int*)(((char**)__readgsqword(0x58))[(unsigned)g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope_140f7eb60 g(tls);  // src: GUESS (low)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiLightColorController* ctrl = (NiLightColorController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58ull, 0u, false);  // src: GUESS (medium)
    if (ctrl) {
        ctrl->NiPoint3InterpController::Construct();  // src: GUESS (low)
        (*(const NiLightColorController_vtbl**)(ctrl)) = (const NiLightColorController_vtbl*)NiLightColorController_vftable;  // vtable slot store
        *(unsigned short*)&ctrl->targetColorFlags = 0;  // 16-bit clear of targetColorFlags area
    }
    return ctrl;  // src: GUESS (low)
}
