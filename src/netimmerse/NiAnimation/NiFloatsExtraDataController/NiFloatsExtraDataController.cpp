// NiFloatsExtraDataController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatsExtraDataController.h
#include "types/NiInterpolator.h"
#include "types/NiFloatExtraData.h"
#include "types/MemoryManager.h"
#include "types/NiFloatsExtraDataController.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiExtraDataController.h"
#include <stdint.h>
#include "types/NiFloatInterpolator.h"
#include <windows.h>
#include "types/NiBlendFloatInterpolator.h"
#include <intrin.h>
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140f7c9f0_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7c9f0_iter {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7c9f0_iter) == 0x10, "Struct_140f7c9f0_iter layout");
}
struct BSStringPool__Entry;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void NiExtraDataController_CopyMembers(void* self /* src: GUESS (high) */, void* p /* src: GUESS (medium) */, void* arg /* src: GUESS (medium) */);  // 140f96db0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a59090[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned saved;  // src: GUESS (medium)
    __forceinline TagScope(unsigned t /* src: GUESS (medium) */) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    __forceinline ~TagScope() { core1_tlsAllocTag = saved; }
};
}
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" float DAT_141a53190;
extern "C" void NiFloatsExtraData_SetValue(void* extraData, int index, float value);  // 140f11850
namespace {
__forceinline bool testBit(uint8_t v /* src: GUESS (high) */, int shift /* src: GUESS (high) */) {
    return ((v >> shift) & 1) != 0;
}
}
extern "C" float NiFloatsExtraData_GetValue(void* self, unsigned int index);  // 140f11870
extern "C" char DAT_14331ebb8[];
extern "C" long long NiFloatInterpolator_SetPoseValue(void* obj, float f);  // 140f61770
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int SafeSprintf(char* buf, unsigned long long size, const char* fmt, ...);  // 140eebce0
namespace {
struct Tmp {
    char* v;
    ~Tmp() { BSFixedString_Release((clib::BSFixedString*)this); }  // releases the temporary string
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
// 140eb0f90
namespace {
struct TagScope_140f7c720 {
    int* slot;
    int saved;
    TagScope_140f7c720() {
        unsigned long long idx = g_tls_index;
        char* tls = (char*)__readgsqword(0x58);
        slot = (int*)(*(char**)(tls + idx * 8) + 0x768);
        saved = *slot;
        *slot = 0x3f;
    }
    ~TagScope_140f7c720() {
        *slot = saved;
    }
};
}
namespace {
struct TagScope_140f7cc40 {
    int* slot;
    int old;
    TagScope_140f7cc40(int* s) : slot(s), old(*s) { *s = 0x3f; }
    ~TagScope_140f7cc40() { *slot = old; }
};
}

// sub_140f7c4d0  name: NiFloatsExtraDataController::CreateClone  // src: COMMONLIB (NiObject vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override; vtable 0x141a59090)
// Under alloc tag 0x3f: allocates a 0x70 controller, runs the base constructor (sub_140f97260), sets the vtable,
// index +0x60 = -1 and an empty BSFixedString at +0x68, copies the members (sub_140f96db0) and the index +0x60.
// A failed allocation still goes through the copy and the +0x60 store with a null clone, as retail does.
NiFloatsExtraDataController* NiFloatsExtraDataController::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f7c4d0);
    TagScope tag(0x3f);  // src: GUESS (medium)  RAII restore of the alloc tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiFloatsExtraDataController* clone = (NiFloatsExtraDataController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (medium)
    if (clone) {
        clone->CControlRectTracker();
        *(void**)clone = NiFloatsExtraDataController_vftable;
        clone->floatsExtraDataIndex = 0xffffffff;
        BSFixedString_ctor_b0f90((char**)&clone->ctlrID, nullptr);
    } else {
        clone = 0;
    }
    NiExtraDataController_CopyMembers(this, clone, kCloning);
    clone->floatsExtraDataIndex = (unsigned)this->floatsExtraDataIndex;
    return clone;
}

// sub_140f7c5f0  name: NiFloatsExtraDataController::LoadBinary  // src: FO4_PDB (NiFloatsExtraDataController::LoadBinary, vttail_end sim 0.89)
// sub_140f7c5f0: call helper, indirect call via obj+0x10 on a2->[0x298], accumulate result into obj+8
void NiFloatsExtraDataController::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f7c5f0);
    this->NiExtraDataController::LoadBinary(kStream);
    // inStream is the NiStream's binary input (iStr); its vtable slot 2 performs the read
    NiBinaryStream* inStream = kStream->iStr;  // src: GUESS (medium) (input stream, read via iStr)
    int bytesPerItem = 4;  // src: GUESS (low) (value passed by pointer to the callee)
    int readCount = ((int (*)(void*, void*, int, int*, int))inStream->_readFn)(inStream, &this->floatsExtraDataIndex, 4, &bytesPerItem, 1);  // src: GUESS (medium) (callee return value)
    *(int*)&inStream->_absoluteCurrentPos += readCount;
    return;  // src: GUESS (low)
}

// sub_140f7c670  name: NiFloatsExtraDataController::SaveBinary  // src: FO4_PDB (order: between 140f7c5f0 and 140f7c880; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 62, here 79)
// Dispatches a 4-byte-record call via *(a2+0x2A0)+0x18 and accumulates the result into its +8 counter.
int NiFloatsExtraDataController::LoadBinary_140f7c670(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(140f7c670);
    this->LoadBinary_140f96e90(ctx);
    NiBinaryStream* dispatch = ctx->oStr;  // src: GUESS (low) object at ctx+0x2A0 with vfunc at +0x18
    int count = 4;  // src: GUESS (medium) in/out record count
    typedef int (*Fn)(void*, void*, int, int*, int);
    int written = (((Fn)dispatch->_writeFn))(dispatch, &this->floatsExtraDataIndex, 4, &count, 1);  // src: GUESS (medium)
    *(int*)&dispatch->_absoluteCurrentPos += written;  // +8 accumulates the returned count
    return written;  // src: GUESS (low)
}

// sub_140f7c6d0  name: NiFloatsExtraDataController::IsEqual  // src: FO4_PDB (order: between 140f7c5f0 and 140f7c880; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 56, here 59)
bool NiFloatsExtraDataController::IsEqual(NiObject* other__p /* src: GUESS (low) */) {
    SKD_FN(140f7c6d0);
    NiFloatsExtraDataController* other = (NiFloatsExtraDataController*)other__p;
    // base comparison first; unk60 is compared only if it passes
    return this->NiExtraDataController::IsEqual(other) && this->floatsExtraDataIndex == other->floatsExtraDataIndex;
}

// sub_140f7c7f0  name: NiFloatsExtraDataController::NiFloatsExtraDataController  // src: FO4_PDB (order: between 140f7c5f0 and 140f7c880; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 59, here 75)
long long NiFloatsExtraDataController::Construct_140f7c7f0(long long baseArg /* src: GUESS (low) */, int value60 /* src: GUESS (low) */) {
    SKD_FN(140f7c7f0);
    try {
        this->Construct_140f97200((char**)baseArg);
        (*(const NiFloatsExtraDataController_vtbl**)this) = (const NiFloatsExtraDataController_vtbl*)NiFloatsExtraDataController_vftable;
        this->floatsExtraDataIndex = value60;
        BSFixedString_ctor_b0f90((char**)&this->ctlrID, nullptr);
    } catch (...) {
        throw;
    }
    return (long long)this;
}

// sub_140f7c850  name: NiFloatsExtraDataController::~NiFloatsExtraDataController  // src: FO4_PDB (order: between 140f7c5f0 and 140f7c880; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 42, here 41)
void NiFloatsExtraDataController::Destruct() {
    SKD_FN(140f7c850);
    (*(void**)this) = NiFloatsExtraDataController_vftable;
    BSFixedString_Release(&this->ctlrID);
    this->Destruct_140f96f40();
}

namespace {
__forceinline bool HasFlagBit(uint16_t flags, unsigned bit) {
    return ((flags >> bit) & 1u) != 0;
}
}

// decides from the flags and the time whether this update is skipped, and records the scaled time
static __forceinline bool ShouldSkipUpdate(NiFloatsExtraDataController* self, const float& time) {
    uint16_t flags = self->flags;
    if (HasFlagBit(flags, 5)) {
        self->scaledTime = kFloat_NegMax_copy3;
        return false;
    }
    if (!HasFlagBit(flags, 3))
        return true;
    if (time == self->lastTime && !HasFlagBit(flags, 7))
        return true;
    if (HasFlagBit(flags, 6)) {
        const float scaled = self->ComputeScaledTime(time);
        if (scaled == self->scaledTime && !HasFlagBit(self->flags, 7))
            return true;
        self->scaledTime = scaled;
        flags = self->flags;
    }
    self->flags = flags & 0xFF7F;
    return false;
}

// sub_140f7c880  name: NiFloatsExtraDataController::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiFloatsExtraDataController, by order between named slots)
// NiFloatsExtraDataController::Update (0x140f7c880)
// body: MUDCRAB (gamebryo/nianimation/NiFloatsExtraDataController_f7c880.cpp)
void NiFloatsExtraDataController::Update(void* pTime__p /* src: GUESS (medium) pointer to the current time value */) {
    SKD_FN(140f7c880);
    if (ShouldSkipUpdate(this, *(const float*)pTime__p)) {
        if (!this->interpolator || !this->interpolator->AlwaysUpdate())
            return;
    }
    NiInterpolator* interp = this->interpolator;  // src: GUESS (low)
    if (interp) {
        float value;  // src: GUESS (medium) interpolated output
        if (interp->Update5(this->scaledTime, this->target, &value)) {
            NiFloatExtraData* extra = this->extraData;  // src: GUESS (low)
            if (extra) {
                NiFloatsExtraData_SetValue(extra, this->floatsExtraDataIndex, value);
            }
        }
    }
}

// sub_140f7c960  name: NiFloatsExtraDataController::CreatePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x37 of NiFloatsExtraDataController, by order between named slots)
// sub_140f7c960: lazy-init MM singleton, allocate 0x30 bytes, init from a1's fields (returns 0 on alloc failure)
NiInterpolator* NiFloatsExtraDataController::CreatePoseInterpolator(uint16_t index) {
    SKD_FN(140f7c960);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // 0x30-byte block is the new NiFloatInterpolator (sub_140f61650 ctor)
        NiFloatInterpolator* block = (NiFloatInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) (MemoryManager allocation of 0x30 bytes)
        if (!block)
            return 0;
        float scale = NiFloatsExtraData_GetValue(this->extraData, this->floatsExtraDataIndex);  // src: GUESS (low) (float derived from unk58/unk60)
        return block->Construct_140f61650(scale);
    } catch (...) {
        throw;
    }
}

// sub_140f7c9f0  name: NiFloatsExtraDataController::SynchronizePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x38 of NiFloatsExtraDataController, by order between named slots)
// Walks a0's list for sentinel DAT_14331ebb8, then tail-calls sub_140f61770(match, sub_140f11870(a1->0x58, a1->0x60)).
void NiFloatsExtraDataController::SynchronizePoseInterpolator(NiInterpolator* listHead__p /* src: GUESS (low) */, uint16_t index) {
    SKD_FN(140f7c9f0);
    NiInterpolator* listHead = listHead__p;
    NiInterpolator* match;  // src: GUESS (medium)
    if (listHead) {
        Struct_140f7c9f0_iter* iter = (Struct_140f7c9f0_iter*)listHead__p->GetRTTI();  // src: GUESS (medium)
        char found;  // src: GUESS (medium)
        if (iter) {
            while ((char*)iter != NiFloatInterpolator_ms_RTTI) {
                iter = (Struct_140f7c9f0_iter*)iter->next;
                if (!iter)
                    goto L6;
            }
            found = 1;
        } else {
        L6:
            found = 0;
        }
        match = 0;
        if (found)
            match = listHead;
    } else {
        match = 0;
    }
    float f = NiFloatsExtraData_GetValue(this->extraData, this->floatsExtraDataIndex);  // src: GUESS (medium)
    // NiFloatInterpolator::SetPoseValue(match, f)
    return (void)(NiFloatInterpolator_SetPoseValue(match, f));
}

// sub_140f7ca70  name: NiFloatsExtraDataController::CreateBlendInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiFloatsExtraDataController, by order between named slots)
// sub_140f7ca70: lazily init the MM singleton, allocate 0x50 bytes, and forward to sub_140f689d0 (returns 0 on alloc failure).
NiBlendInterpolator* NiFloatsExtraDataController::CreateBlendInterpolator(uint16_t index /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool accumulate /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) {
    SKD_FN(140f7ca70);
    try {
        // Lazily initialise the memory manager singleton once.
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        NiBlendFloatInterpolator* block = (NiBlendFloatInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
        if (block)
            return block->Construct_140f689d0(managerControlled, weightThreshold, arraySize);
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_140f7caf0  name: NiFloatsExtraDataController::GetCtlrID  // src: FNV_XBOX_PDB (vtable slot 0x36 of NiFloatsExtraDataController, by order between named slots)
// sub_140f7caf0: lazily caches a "%s[%d]" name string at this+0x68 and returns it.
const char* NiFloatsExtraDataController::GetCtlrID() {
    SKD_FN(140f7caf0);
    // Cached name already built at +0x68 (the 0x68 slot is the cache).
    long long cached = *(int64_t*)&this->ctlrID;  // src: GUESS (medium)
    if (cached)
        return (const char*)(cached);  // src: GUESS (low)
    {
        Tmp t;  // src: GUESS (low)
        char** r = BSFixedString_ctor_b0f90((char**)&t, nullptr);  // src: GUESS (low)
        BSFixedString_MoveAssign((char*)&this->ctlrID, (char*)r);
    }
    char* fmtName = (char*)(*(void**)&this->extraDataName);  // src: GUESS (medium)
    if (fmtName) {
        unsigned long long len = -1;  // src: GUESS (medium)
        do {
            ++len;
        } while (fmtName[len]);
        char* buf = (char*)crt_NiMalloc(len + 0xf);  // src: GUESS (medium)
        int index = this->floatsExtraDataIndex;  // src: GUESS (medium)
        SafeSprintf(buf, len + 0xf, "%s[%d]", fmtName, index);  // builds "<base>[<index>]"
        {
            Tmp t;  // src: GUESS (low)
            char** r = BSFixedString_ctor_b0f90((char**)&t, buf);  // src: GUESS (low)
            BSFixedString_MoveAssign((char*)&this->ctlrID, (char*)r);
        }
        crt_NiFree(buf);
    }
    return (const char*)(*(int64_t*)&this->ctlrID);
}

// sub_140f7cbd0  name: NiFloatsExtraDataController::NiFloatsExtraDataController  // src: FO4_PDB (order: between 140f7caf0 and 140f7cd00; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 51, here 66)
// NiFloatsExtraDataController ctor: base ctor, vtable, +0x60=-1, string member at +0x68 from nullptr.
NiFloatsExtraDataController* NiFloatsExtraDataController::Construct_140f7cbd0() {
    SKD_FN(140f7cbd0);
    try {
        this->CControlRectTracker();
        (*(void**)this) = NiFloatsExtraDataController_vftable;
        this->floatsExtraDataIndex = -1;
        BSFixedString_ctor_b0f90((char**)&this->ctlrID, nullptr);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140f7cd00  name: NiFloatsExtraDataController::`scalar deleting destructor'  // src: LE_MAP (??_GNiFloatsExtraDataController@@UAEPAXI@Z, matched by vtable slot 0x0 of NiFloatsExtraDataController; was: NiFloatsExtraDataController::~NiFloatsExtraDataController (src: FNV_XBOX_PDB))
// sub_140f7cd00: NiFloatsExtraDataController scalar deleting destructor (frees 0x70 bytes when flag bit0 set)
NiFloatsExtraDataController* NiFloatsExtraDataController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f7cd00);
    // reset vtable to this class before tearing down members and base
    (*(void**)this) = NiFloatsExtraDataController_vftable;
    BSFixedString_Release(&this->ctlrID);  // src: GUESS (medium) member at 0x68 released first
    this->Destruct_140f96f40();  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x70);
    return this;  // src: GUESS (low)
}

// sub_140f7c720  name: NiFloatsExtraDataController::CreateObject  // src: FO4_PDB (order: between 140f7c5f0 and 140f7c880; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 183, here 190)
// Allocates and constructs NiFloatsExtraDataController under a TLS tag scope; returns the object or null.
// static
NiFloatsExtraDataController* NiFloatsExtraDataController::CreateObject() {
    SKD_FN(140f7c720);
    TagScope_140f7c720 tg;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiFloatsExtraDataController* ctrl = (NiFloatsExtraDataController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (medium)
    if (ctrl) {
        ctrl->CControlRectTracker();  // src: GUESS (low)
        (*(void**)ctrl) = NiFloatsExtraDataController_vftable;
        ctrl->floatsExtraDataIndex = -1;
        ((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(&ctrl->ctlrID, nullptr);  // src: GUESS (low)
        return ctrl;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140f7cc40  name: NiFloatsExtraDataController::Create  // src: GUESS (confidence: medium) (allocates 0x70 bytes, sets vtable, returns object)
// Allocates and constructs an NiFloatsExtraDataController (0x70 bytes); returns it or null.
// static
NiFloatsExtraDataController* NiFloatsExtraDataController::Create() {
    SKD_FN(140f7cc40);
    // per-thread data block; the tag scope below lives at offset 0x768 in it
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope_140f7cc40 ts((int*)&tls->memContext);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiFloatsExtraDataController* obj = (NiFloatsExtraDataController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x70, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->CControlRectTracker();  // src: GUESS (low)
        (*(void**)obj) = NiFloatsExtraDataController_vftable;
        obj->floatsExtraDataIndex = -1;
        ((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(&obj->ctlrID, nullptr);  // src: GUESS (low)
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
