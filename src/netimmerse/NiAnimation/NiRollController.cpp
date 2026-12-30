// NiRollController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiRollController.h
#include "types/Struct_140f6ecb0.h"
#include "types/NiFloatController.h"
#include "types/NiRollController.h"
#include <xmmintrin.h>
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiTimeController.h"
#include <stdint.h>
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names
struct NiFloatController;

namespace {
// Struct_140f86580_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f86580_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f86580_rtti) == 0x10, "Struct_140f86580_rtti layout");
}
extern "C" float NiFloatKey_GenInterp(float a1, void* a2, int a3, unsigned int a4, void* a5, unsigned char a6);  // 140f6ecb0
extern "C" void* NiFloatController_GetAnim(NiFloatController* self, void* outA, void* outB, void* outC);  // 140f983f0
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14331c4a8[];
struct MemoryManager;
struct NiTimeController;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a5b180[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiTimeController* NiTimeController_ctor(NiTimeController* self);
// 140ef8230
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiRollController_140f85f80 {
    char pad[0x58];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) {}

    __forceinline NiRollController_140f85f80() {
        NiTimeController_ctor((NiTimeController*)this);
        *(uint64_t*)((char*)this + 0x50) = 0;
        *(uint32_t*)((char*)this + 0x48) = 0;
        *(void**)this = vtbl_141a5b180;
    }
};

}
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141a5b180[];
// 140cde250
namespace {
struct TagScope_140f860c0 {
    unsigned* slot;  // src: GUESS (medium) pointer to the thread's allocation tag
    unsigned old;  // src: GUESS (medium) tag value to restore on exit
    TagScope_140f860c0(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f860c0() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned cellaudit_tls768;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope_140f86410 {
    unsigned old;
    TagScope_140f86410(unsigned v) : old(cellaudit_tls768) { cellaudit_tls768 = v; }
    ~TagScope_140f86410() { cellaudit_tls768 = old; }
};
}

// sub_140f86180  name: NiRollController::Update  // src: GAMEBRYO_SRC (NiTimeController virtual Update, NiRollController override; slot 0x27 of vtbl_141a5b180)
// When the controller is active (flag bit 3) and the time changed (or the force bit 7 is set): computes the scaled
// time (vfunc +0x158, when bit 6 is set), clears bit 7, interpolates the roll angle from the float keys
// (sub_140f983f0 -> keys, count, type, size; NiFloatKey::GenInterp = sub_140f6ecb0) and post-multiplies the
// target's local rotation (+0x48) by a rotation of -angle about Z (sin/cos from sub_1415a8050).
void NiRollController::Update(float* timeIn /* src: GUESS (high) */) {
    SKD_FN(140f86180);
    if (!this->target)
        return;
    unsigned short flags = this->flags;  // src: GUESS (medium)
    if (!(((unsigned char)flags >> 3) & 1))
        return;
    float time = *timeIn;  // src: GUESS (medium)
    if (time == this->lastTime) {
        if (!(((unsigned char)flags >> 7) & 1))
            return;
    }
    if (((unsigned char)flags >> 6) & 1) {
        // vtbl slot 0x2B = ComputeScaledTime
        float scaled = this->ComputeScaledTime(time);  // src: GUESS (medium)
        if (scaled == this->scaledTime) {
            if (!(((unsigned char)this->flags >> 7) & 1))
                return;
        }
        flags = this->flags;
        this->scaledTime = scaled;
    }
    this->flags = flags & 0xff7f;

    unsigned numKeys;  // src: GUESS (medium)
    unsigned keyType;  // src: GUESS (medium)
    unsigned char keySize;  // src: GUESS (medium)
    Struct_140f6ecb0* keys = (Struct_140f6ecb0*)NiFloatController_GetAnim(this, &numKeys, &keyType, &keySize);  // src: GUESS (medium)
    float angle = NiFloatKey_GenInterp(this->scaledTime, keys, keyType, numKeys, &this->lastIdx, keySize);  // src: GUESS (medium)

    float* localRot = (float*)&((NiAVObject*)this->target)->local;  // src: GUESS (medium) (the target's local transform, rotate first)
    float oldM00 = localRot[0];  // src: GUESS (low)
    float oldM01 = localRot[1];  // src: GUESS (low)
    float oldM02 = localRot[2];  // src: GUESS (low)
    float oldM10 = localRot[3];  // src: GUESS (low)
    float oldM11 = localRot[4];  // src: GUESS (low)
    float oldM12 = localRot[5];  // src: GUESS (low)
    float oldM20 = localRot[6];  // src: GUESS (low)
    float oldM21 = localRot[7];  // src: GUESS (low)
    float oldM22 = localRot[8];  // src: GUESS (low)
    // rotation of -angle about Z, post-multiplied onto the local rotation
    __m128 sc = sincosf_a8050(-angle);
    float s = _mm_cvtss_f32(sc);  // src: GUESS (medium)
    float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (medium)
    float ns = -s;  // src: GUESS (medium)
    localRot[0] = (ns * oldM01) + (oldM00 * c);
    localRot[1] = (oldM00 * s) + (oldM01 * c);
    localRot[2] = oldM02;
    localRot[3] = (ns * oldM11) + (oldM10 * c);
    localRot[4] = (oldM10 * s) + (oldM11 * c);
    localRot[5] = oldM12;
    localRot[6] = (ns * oldM21) + (oldM20 * c);
    localRot[7] = (oldM20 * s) + (oldM21 * c);
    localRot[8] = oldM22;
}

// sub_140f86510  name: NiRollController::~NiRollController  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiRollController, by order between named slots)
// sub_140f86510: calls sub_140f98370(a1); if (deleteFlags & 1) sub_1415a743c(a1, 0x58); returns a1.
NiRollController* NiRollController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f86510);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140f86580  name: NiRollController::TargetIsRequiredType  // src: FNV_XBOX_PDB (vtable slot 0x2e of NiRollController, by order between named slots)
bool NiRollController::TargetIsRequiredType() {
    SKD_FN(140f86580);
    NiObjectNET* target = this->target;
    if (!target)
        return 0;
    Struct_140f86580_rtti* rtti = (Struct_140f86580_rtti*)target->GetRTTI();  // src: GUESS (medium) RTTI record of the target
    if (!rtti)
        return 0;
    // walk the RTTI parent chain (+0x8) looking for the required type record DAT_14331c4a8
    while ((char*)rtti != NiAVObject_ms_RTTI) {
        rtti = (Struct_140f86580_rtti*)rtti->next;
        if (!rtti)
            return 0;
    }
    return 1;
}

// sub_140f85f80  name: NiRollController::CreateClone  // src: FO4_PDB (NiRollController::CreateClone, vttail_end sim 0.67)
// sub_140f85f80: NiRollController::CreateClone
void* NiRollController::CreateClone_140f85f80(NiCloningProcess* cloningProcess) {
    SKD_FN(140f85f80);
    NiFloatController* floatController = (NiFloatController*)this;
    TagScope scope(0x3F);
    NiRollController_140f85f80* p = new NiRollController_140f85f80();
    floatController->CopyMembers((NiFloatController*)p, cloningProcess);
    return p;
}

// sub_140f860c0  name: NiRollController::CreateObject  // src: FO4_PDB (order: between 140f860b0 and 140f86180; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 180, here 185)
// sub_140f860c0: TLS-tagged allocate of 0x58-byte NiRollController (ctor sub_140ef8230), returns it or null.
// static
NiRollController* NiRollController::CreateObject() {
    SKD_FN(140f860c0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this thread's heap table
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) per-thread block from TEB
    TagScope_140f860c0 tagScope((unsigned*)&tlsBase->memContext, 0x3F);  // src: GUESS (medium) allocation tag, restored on exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the memory manager
    NiFloatController* rollController = (NiFloatController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (high) allocation of 0x58 bytes
    if (rollController) {
        rollController->Construct();  // src: GUESS (low)
        rollController->floatData = 0;
        rollController->lastIdx = 0;
        *(void**)rollController = NiRollController_vftable;  // vtable pointer
        return (NiRollController*)rollController;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140f86410  name: NiRollController::Create  // src: GUESS (confidence: medium) (factory: 0x58-byte alloc, base ctor, vtable store)
// NiRollController factory: TLS-tagged MM allocate + base ctor + vtable/field init
// static
NiRollController* NiRollController::Create() {
    SKD_FN(140f86410);
    TagScope_140f86410 t(0x3F);  // src: GUESS (low) (RAII allocation tag scope)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiFloatController* obj = (NiFloatController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium) (new object being constructed)
    if (obj) {
        obj->Construct();  // base controller ctor (NiTimeController::Construct)
        obj->floatData = 0;
        obj->lastIdx = 0;
        *(void**)obj = vtbl_141a5b180;
        return (NiRollController*)obj;
    }
    return nullptr;
}
