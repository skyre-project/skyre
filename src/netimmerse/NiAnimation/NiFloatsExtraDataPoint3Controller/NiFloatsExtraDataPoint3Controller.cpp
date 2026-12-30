// NiFloatsExtraDataPoint3Controller: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatsExtraDataPoint3Controller.h
#include "types/NiInterpolator.h"
#include "types/NiFloatExtraData.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiExtraDataController.h"
#include "types/NiFloatsExtraDataPoint3Controller.h"
#include <windows.h>
#include "types/NiStream.h"
#include <stdint.h>
#include "types/NiPoint3Interpolator.h"
#include "types/NiBlendPoint3Interpolator.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140f7d2e0_node;
}

namespace {
// Struct_140f7d2e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7d2e0_node {
    unsigned char _pad_0[0x8];
    Struct_140f7d2e0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7d2e0_node) == 0x10, "Struct_140f7d2e0_node layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct BSStringPool__Entry;
extern "C" char DAT_141a59378[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiExtraDataController_CopyMembers(void* self, void* p, void* arg);  // 140f96db0
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope {
    unsigned old;
    TagScope(unsigned v /* src: GUESS (low) */) : old(tls_memContext) { tls_memContext = v; }
    ~TagScope() { tls_memContext = old; }
};
}
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" long long NiExtraDataController_dtor_96f40(NiExtraDataController*);  // 140f96f40
extern "C" float DAT_141a53190;
extern "C" void NiFloatsExtraData_SetValue(void* extraData, int index, float value);  // 140f11850
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};

__forceinline bool testBit(uint8_t v, int shift) {
    return ((v >> shift) & 1) != 0;
}
}
extern "C" float NiFloatsExtraData_GetValue(void* self, int idx);  // 140f11870
extern "C" char DAT_14331ef10[];
extern "C" long long NiPoint3Interpolator_SetPoseValue(void* a, void* b);  // 140f84e30
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int SafeSprintf(char* buf, unsigned long long size, const char* fmt, ...);  // 140eebce0
extern "C" char DAT_141a59278[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" int DAT_14369a278;
namespace {
struct TagScope_140f7cfa0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f7cfa0(unsigned* s) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope_140f7cfa0() { *slot = old; }
};
}

// sub_140f7cd60  name: NiFloatsExtraDataPoint3Controller::CreateClone  // src: FO4_PDB (NiFloatsExtraDataPoint3Controller::CreateClone, vttail_end sim 0.68)
// sub_140f7cd60: TLS-tag-guarded alloc+construct of NiFloatsExtraDataPoint3Controller, then init from a1
NiFloatsExtraDataPoint3Controller* NiFloatsExtraDataPoint3Controller::Clone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f7cd60);
    TagScope tag(0x3F);  // src: GUESS (low) (RAII guard around the allocation)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiFloatsExtraDataPoint3Controller* obj = (NiFloatsExtraDataPoint3Controller*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70u, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->CControlRectTracker();  // src: GUESS (low)
        (*(const NiFloatsExtraDataPoint3Controller_vtbl**)(obj)) = (const NiFloatsExtraDataPoint3Controller_vtbl*)NiFloatsExtraDataPoint3Controller_vftable;
        obj->floatsExtraDataIndex = -1;
        *(int64_t*)&obj->ctlrID = 0;
    } else {
        obj = nullptr;
    }
    NiExtraDataController_CopyMembers(this, obj, kCloning);  // src: GUESS (low)
    obj->floatsExtraDataIndex = this->floatsExtraDataIndex;
    return obj;
}

// sub_140f7ce70  name: NiFloatsExtraDataPoint3Controller::LoadBinary  // src: FO4_PDB (NiFloatsExtraDataPoint3Controller::LoadBinary, vttail_end sim 0.89)
// sub_140f7ce70: calls sub_140f96df0, then the fn ptr at obj+0x10 (obj = a2->[0x298]) with (obj, a1+0x60, 4, &v, 1); adds result to obj->[+8].
void NiFloatsExtraDataPoint3Controller::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f7ce70);
    this->NiExtraDataController::LoadBinary(kStream);
    NiBinaryStream* obj = kStream->iStr;  // src: GUESS (high) obj = a2->[0x298] per header comment
    int count = 4;  // src: GUESS (low) passed by pointer as a size/count argument
    int delta = ((int (*)(void*, void*, int, int*, int))obj->_readFn)(obj, &this->floatsExtraDataIndex, 4, &count, 1);  // src: GUESS (medium) return value added to obj+8
    *(int*)&obj->_absoluteCurrentPos += delta;
    return;  // src: GUESS (low)
}

// sub_140f7cef0  name: NiFloatsExtraDataPoint3Controller::SaveBinary  // src: FO4_PDB (order: between 140f7ce70 and 140f7cf50; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 62, here 79)
// sub_140f7cef0: calls sub_140f96e90, then vfunc+0x18 on a2->[0x2a0] with (a1+0x60, 4, &v, 1) and adds the result into obj->[+8].
int NiFloatsExtraDataPoint3Controller::LoadBinary_140f7cef0(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(140f7cef0);
    this->LoadBinary_140f96e90(ctx);
    NiBinaryStream* obj = ctx->oStr;  // src: GUESS (low)
    int count = 4;  // src: GUESS (low)
    int added = (((int (*)(void*, void*, int, int*, int))obj->_writeFn))(obj, &this->floatsExtraDataIndex, 4, &count, 1);  // src: GUESS (medium)
    *(int*)&obj->_absoluteCurrentPos += added;
    return added;  // src: GUESS (low)
}

// sub_140f7cf50  name: NiFloatsExtraDataPoint3Controller::IsEqual  // src: FO4_PDB (NiFloatsExtraDataPoint3Controller::IsEqual, Diaphora partial match (Local affinity, ratio 0.711), agrees with candidate rank 1)
// sub_140f7cf50: returns (sub_140f96ed0((NiExtraDataController*)a, b) != 0) && a->dword[0x60] == b->dword[0x60]
bool NiFloatsExtraDataPoint3Controller::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f7cf50);
    NiFloatsExtraDataPoint3Controller* other = (NiFloatsExtraDataPoint3Controller*)pkObject;
    if (!this->NiExtraDataController::IsEqual(other))
        return false;
    // unk60 is the compared key; both sides are read as 32-bit unsigned
    return (unsigned int)this->floatsExtraDataIndex == (unsigned int)other->floatsExtraDataIndex;
}

// sub_140f7d060  name: NiFloatsExtraDataPoint3Controller::NiFloatsExtraDataPoint3Controller  // src: GUESS (confidence: high) (ctor: base ctor call, vptr store, +0x68 cleared)
// NiFloatsExtraDataPoint3Controller ctor: base ctor, store arg at +0x60, set vptr, clear +0x68, return this
NiFloatsExtraDataPoint3Controller* NiFloatsExtraDataPoint3Controller::Construct_140f7d060(void* kFloatsExtraDataName /* name src: FO4_PDB */, int iFloatsExtraDataIndex /* name src: FO4_PDB */) {
    SKD_FN(140f7d060);
    this->Construct_140f97200((char**)kFloatsExtraDataName);
    this->floatsExtraDataIndex = iFloatsExtraDataIndex;
    (*(void**)this) = NiFloatsExtraDataPoint3Controller_vftable;
    *(int64_t*)&this->ctlrID = 0;
    return this;  // ctor returns this
}

// sub_140f7d0a0  name: NiFloatsExtraDataPoint3Controller::~NiFloatsExtraDataPoint3Controller  // src: FO4_PDB (NiFloatsExtraDataPoint3Controller::~NiFloatsExtraDataPoint3Controller, Diaphora partial match (Local affinity, ratio 0.748), agrees with candidate rank 1)
long long NiFloatsExtraDataPoint3Controller::Destruct() {
    SKD_FN(140f7d0a0);
    (*(void**)this) = NiFloatsExtraDataPoint3Controller_vftable;  // derived vptr
    BSFixedString_Release(&this->ctlrID);  // init sub-object at +0x68
    return NiExtraDataController_dtor_96f40(this);  // tail-call base dtor
}

// sub_140f7d0d0  name: NiFloatsExtraDataPoint3Controller::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiFloatsExtraDataPoint3Controller, by order between named slots)
// NiFloatsExtraDataPoint3Controller::Update (0x140f7d0d0)
void NiFloatsExtraDataPoint3Controller::Update(void* UpdateData /* name src: FO4_PDB */) {
    SKD_FN(140f7d0d0);
    float* pTime = (float*)UpdateData;
    uint16_t flags = this->flags;
    if (testBit(flags, 5)) {
        this->scaledTime = kFloat_NegMax_copy3;
    } else {
        if (testBit(flags, 3) && (*pTime != this->lastTime || testBit(flags, 7))) {
            if (!testBit(flags, 6)) {
                this->flags = flags & 0xFF7F;
                goto do_interp;
            }
            float scaled = this->ComputeScaledTime(*pTime);  // src: GUESS (medium)  // retail: xmm1 = *time (the load shared with the compare above)
            if (scaled != this->scaledTime || testBit(*(uint8_t*)&this->flags, 7)) {
                uint16_t curFlags = this->flags;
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
        NiPoint3 pt = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
        if (interp->Update3(this->scaledTime, this->target, &pt)) {
            NiFloatExtraData* extra = this->extraData;
            if (extra) {
                NiFloatsExtraData_SetValue(extra, this->floatsExtraDataIndex, pt.x);
                NiFloatsExtraData_SetValue(extra, this->floatsExtraDataIndex + 1, pt.y);
                NiFloatsExtraData_SetValue(extra, this->floatsExtraDataIndex + 2, pt.z);
            }
        }
    }
}

// sub_140f7d200  name: NiFloatsExtraDataPoint3Controller::CreatePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x37 of NiFloatsExtraDataPoint3Controller, by order between named slots)
// sub_140f7d200: compute three float samples from a1's sub-object, allocate 0x38 bytes and init via sub_140f84ca0.
NiInterpolator* NiFloatsExtraDataPoint3Controller::CreatePoseInterpolator(uint16_t index) {
    SKD_FN(140f7d200);
    try {
        // unk58 is the sample source; samples are read at unk60 + 2, + 1, + 0
        NiFloatExtraData* self = this->extraData;  // src: GUESS (medium)
        float sample2 = NiFloatsExtraData_GetValue(self, this->floatsExtraDataIndex + 2);  // src: GUESS (low)
        float sample1 = NiFloatsExtraData_GetValue(self, this->floatsExtraDataIndex + 1);  // src: GUESS (low)
        float sample0 = NiFloatsExtraData_GetValue(self, this->floatsExtraDataIndex);  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiPoint3Interpolator* mem = (NiPoint3Interpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38ULL, 0, false);  // src: GUESS (medium)
        if (!mem)
            return nullptr;
        float samples[3];  // src: GUESS (medium)
        samples[0] = sample0;
        samples[1] = sample1;
        samples[2] = sample2;
        return mem->Construct_140f84ca0((unsigned int*)samples);
    } catch (...) {
        throw;
    }
}

// sub_140f7d2e0  name: NiFloatsExtraDataPoint3Controller::SynchronizePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x38 of NiFloatsExtraDataPoint3Controller, by order between named slots)
// sub_140f7d2e0: membership-test a2 in list at DAT_14331ef10, gather three floats from a1->[0x58], tail-call sub_140f84e30
void NiFloatsExtraDataPoint3Controller::SynchronizePoseInterpolator(NiInterpolator* item /* src: GUESS (low) */, uint16_t /*index*/) {
    SKD_FN(140f7d2e0);
    NiInterpolator* result = 0;  // src: GUESS (low) returned item when it is in the list
    if (item) {
        Struct_140f7d2e0_node* node = (Struct_140f7d2e0_node*)item->GetRTTI();  // src: GUESS (low) first list node
        char matched = 0;  // src: GUESS (medium) set when the list hit is found
        if (node) {
            for (;;) {
                if ((char*)node == NiPoint3Interpolator_ms_RTTI) {
                    matched = 1;
                    break;
                }
                node = node->next;
                if (!node) break;
            }
        }
        result = 0;
        if (matched) result = item;
    } else {
        result = 0;
    }
    NiFloatExtraData* obj = this->extraData;  // src: GUESS (medium) object the floats are read from
    float comp2 = NiFloatsExtraData_GetValue(obj, this->floatsExtraDataIndex + 2);  // src: GUESS (low) component index + 2
    float comp1 = NiFloatsExtraData_GetValue(obj, this->floatsExtraDataIndex + 1);  // src: GUESS (low) component index + 1
    float comp0 = NiFloatsExtraData_GetValue(obj, this->floatsExtraDataIndex);  // src: GUESS (low) component index + 0
    float vals[3];  // src: GUESS (medium) packed triple passed to sub_140f84e30
    vals[0] = comp0;
    vals[1] = comp1;
    vals[2] = comp2;
    return (void)(NiPoint3Interpolator_SetPoseValue(result, vals));
}

// sub_140f7d3b0  name: NiFloatsExtraDataPoint3Controller::CreateBlendInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiFloatsExtraDataPoint3Controller, by order between named slots)
// Lazy-init MM allocate 0x58 bytes, then forward to sub_140f73d60 (returns 0 if alloc fails).
NiBlendInterpolator* NiFloatsExtraDataPoint3Controller::CreateBlendInterpolator(uint16_t index /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool accumulateAnimations /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) {
    SKD_FN(140f7d3b0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        NiBlendPoint3Interpolator* alloc = (NiBlendPoint3Interpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        if (alloc)
            return alloc->Construct_140f73d60((unsigned char)managerControlled, weightThreshold, arraySize);
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_140f7d430  name: NiFloatsExtraDataPoint3Controller::GetCtlrID  // src: FNV_XBOX_PDB (vtable slot 0x36 of NiFloatsExtraDataPoint3Controller, by order between named slots)
// Lazily builds and caches a "%s[%d]" name at a1+0x68 (uses a1+0x50 string and a1+0x60 int).
const char* NiFloatsExtraDataPoint3Controller::GetCtlrID() {
    SKD_FN(140f7d430);
    try {
        // cached name at +0x68; return it if already built
        long long cached = *(int64_t*)&this->ctlrID;  // src: GUESS (high)
        if (cached)
            return (const char*)(cached);  // src: GUESS (low)

        long long tmpHandle = 0;  // src: GUESS (low)
        char** tmpStr = BSFixedString_ctor_b0f90((char**)&tmpHandle, nullptr);  // src: GUESS (low)
        BSFixedString_MoveAssign((char*)&this->ctlrID, (char*)tmpStr);
        BSFixedString_Release((clib::BSFixedString*)&tmpHandle);

        char* baseName = (char*)(*(void**)&this->extraDataName);  // src: GUESS (medium)
        if (baseName) {
            unsigned long long len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
            do
                ++len;
            while (baseName[len]);

            char* buf = (char*)crt_NiMalloc(len + 0xF);  // src: GUESS (medium)
            SafeSprintf(buf, len + 0xF, str_SD_copy2, baseName, this->floatsExtraDataIndex);

            char** builtStr = BSFixedString_ctor_b0f90((char**)&tmpHandle, buf);  // src: GUESS (low)
            BSFixedString_MoveAssign((char*)&this->ctlrID, (char*)builtStr);
            BSFixedString_Release((clib::BSFixedString*)&tmpHandle);
            crt_NiFree(buf);
        }
        return (const char*)(*(int64_t*)&this->ctlrID);
    } catch (...) {
        throw;
    }
}

// sub_140f7d510  name: NiFloatsExtraDataPoint3Controller::NiFloatsExtraDataPoint3Controller  // src: GUESS (confidence: high) (calls base ctor first, sets vtable and fields +0x60/+0x68, returns this)
// sub_140f7d510: NiFloatsExtraDataPoint3Controller ctor; calls base ctor, sets vtable, +0x60=-1, +0x68=0, returns this.
NiFloatsExtraDataPoint3Controller* NiFloatsExtraDataPoint3Controller::Construct_140f7d510() {
    SKD_FN(140f7d510);
    // base ctor runs first, then this class's vtable and fields are set
    this->CControlRectTracker();  // src: GUESS (low)
    this->floatsExtraDataIndex = -1;
    (*(void**)this) = NiFloatsExtraDataPoint3Controller_vftable;
    *(int64_t*)&this->ctlrID = 0;
    return this;  // src: GUESS (low)
}

// sub_140f7d630  name: NiFloatsExtraDataPoint3Controller::`scalar deleting destructor'  // src: LE_MAP (??_GNiFloatsExtraDataPoint3Controller@@UAEPAXI@Z, matched by vtable slot 0x0 of NiFloatsExtraDataPoint3Controller; was: NiFloatsExtraDataPoint3Controller::~NiFloatsExtraDataPoint3Controller (src: FNV_XBOX_PDB))
NiFloatsExtraDataPoint3Controller* NiFloatsExtraDataPoint3Controller::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140f7d630);
    (*(void**)this) = NiFloatsExtraDataPoint3Controller_vftable;
    BSFixedString_Release(&this->ctlrID);
    this->Destruct_140f96f40();
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x70);
    return this;
}

// sub_140f7cfa0  name: NiFloatsExtraDataPoint3Controller::CreateObject  // src: FO4_PDB (NiFloatsExtraDataPoint3Controller::CreateObject, grow rv6 G3)
// Allocates and initializes a NiFloatsExtraDataPoint3Controller under a TLS tag scope; returns it or null.
// static
NiFloatsExtraDataPoint3Controller* NiFloatsExtraDataPoint3Controller::CreateObject() {
    SKD_FN(140f7cfa0);
    unsigned* tagSlot = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (low)
    TagScope_140f7cfa0 scope(tagSlot);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiFloatsExtraDataPoint3Controller* ctrl = (NiFloatsExtraDataPoint3Controller*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x70ULL, 0u, false);  // src: GUESS (medium)
    if (ctrl) {
        ctrl->CControlRectTracker();  // src: GUESS (low)
        (*(void**)ctrl) = NiFloatsExtraDataPoint3Controller_vftable;
        ctrl->floatsExtraDataIndex = -1;
        *(int64_t*)&ctrl->ctlrID = 0;
        return ctrl;  // src: GUESS (low)
    }
    return nullptr;
}
