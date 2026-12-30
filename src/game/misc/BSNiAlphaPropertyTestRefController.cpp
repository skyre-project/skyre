// BSNiAlphaPropertyTestRefController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNiAlphaPropertyTestRefController.h
#include "types/NiObjectNET.h"
#include "types/NiFloatInterpController.h"
#include "types/MemoryManager.h"
#include "types/NiInterpolator.h"
#include "types/BSNiAlphaPropertyTestRefController.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiSingleInterpController.h"
#include "global_names.h"  // global names

namespace {
// Struct_14157ca50_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157ca50_target {
    unsigned char _pad_0[0x32];
    unsigned char alphaTestRef;  // 32  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157ca50_target) == 0x33, "Struct_14157ca50_target layout");
}

namespace {
// Struct_14157cb60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157cb60_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157cb60_node) == 0x10, "Struct_14157cb60_node layout");
}

// Opaque_14157c870_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14157c870_extra;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b4db20[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiFloatInterpController_CopyMembers();  // 140f97ed0
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s /* src: GUESS (low) */, int v /* src: GUESS (low) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" float DAT_141a53190;
extern "C" float DAT_141b5bf6c;
namespace {
__forceinline bool test_bit(uint8_t v, int b) {
    return (uint8_t)(v >> b) & 1;
}
}
extern "C" char DAT_14331c6d0[];
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_14157c9a0 {
    int* slot;
    int old;
    TagScope_14157c9a0(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14157c9a0() { *slot = old; }
};
}

// sub_14157c870  name: BSNiAlphaPropertyTestRefController::CreateClone  // src: FO4_PDB (BSNiAlphaPropertyTestRefController::CreateClone, vttail_end sim 0.67)
BSNiAlphaPropertyTestRefController* BSNiAlphaPropertyTestRefController::CreateClone(Opaque_14157c870_extra* extra /* src: GUESS (low) */) {
    SKD_FN(14157c870);
    int* tagSlot = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (high)
    TagScope tag(tagSlot, 0x3d);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiFloatInterpController* allocated = (NiFloatInterpController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (allocated) {
        allocated->Construct();  // src: GUESS (low)
        *(void**)allocated = BSNiAlphaPropertyTestRefController_vftable;
    } else {
        allocated = nullptr;
    }
    ((void (*)(void*, void*, void*))NiFloatInterpController_CopyMembers)(this, allocated, extra);
    return (BSNiAlphaPropertyTestRefController*)(allocated);  // src: GUESS (low)
}

// sub_14157ca50  name: BSNiAlphaPropertyTestRefController::Update  // src: FO4_PDB (order: between 14157c870 and 14157cbb0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 159, here 256)
// Updates fade/alpha value on an object and clamps to [0, 255]
void BSNiAlphaPropertyTestRefController::Update(float* time /* src: GUESS (medium) */) {
    SKD_FN(14157ca50);
    uint16_t flags = this->flags;
    if (test_bit(flags, 5)) {
        this->scaledTime = kFloat_NegMax_copy3;
    } else {
        if (test_bit(flags, 3)) {
            if (*time != this->lastTime || test_bit(flags, 7)) {
                if (test_bit(flags, 6)) {
                    // retail: xmm1 = *time (the load shared with the compare above)
                    float scaled = this->ComputeScaledTime(*time);  // src: GUESS (medium)
                    if (scaled != this->scaledTime || test_bit(this->flags, 7)) {
                        flags = this->flags;
                        this->scaledTime = scaled;
                        this->flags = flags & 0xFF7F;
                        goto do_update;
                    }
                } else {
                    this->flags = flags & 0xFF7F;
                    goto do_update;
                }
            }
        }
        NiInterpolator* owner = this->interpolator;  // src: GUESS (low)
        if (!owner)
            return;
        if (!owner->AlwaysUpdate())
            return;
    }
do_update:
    NiInterpolator* owner = this->interpolator;  // src: GUESS (low)
    if (owner) {
        float value;  // src: GUESS (low)
        if (owner->Update5(this->scaledTime, this->target, &value)) {
            NiObjectNET* target = this->target;  // src: GUESS (medium)
            if (target) {
                float clamped = value;  // src: GUESS (medium)
                float max_val = kFloat_255;  // src: GUESS (medium)
                if (clamped > max_val) {
                    clamped = max_val;
                } else if (clamped < 0.0f) {
                    clamped = 0.0f;
                }
                ((Struct_14157ca50_target*)target)->alphaTestRef = (uint8_t)(int)clamped;
            }
        }
    }
}

// sub_14157cb60  name: BSNiAlphaPropertyTestRefController::InterpTargetIsCorrectType  // src: FO4_PDB (order: between 14157c870 and 14157cbb0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 60)
// sub_14157cb60: walk a +8 linked chain from a2->vt[+0x10]() until it reaches DAT_14331c6d0; return 1 if found, else 0.
char BSNiAlphaPropertyTestRefController::InterpTargetIsCorrectType(void* source /* src: GUESS (low) */) {
    SKD_FN(14157cb60);
    if (!source) return 0;
    // slot 0x10 of source's vtable yields the chain head
    Struct_14157cb60_node* node = (Struct_14157cb60_node*)(char*)((NiObjectNET*)source)->GetRTTI();  // src: GUESS (medium)
    if (!node) return 0;
    while ((char*)node != NiAlphaProperty_ms_RTTI) {
        node = (Struct_14157cb60_node*)node->next;
        if (!node) return 0;
    }
    return 1;
}

namespace {
// the interpolator reference this object holds; its destructor releases it and deletes the interpolator on the last reference
struct InterpRef_14157cc90 {
    NiInterpolator* ptr;
    explicit InterpRef_14157cc90(NiInterpolator* p) : ptr(p) {}
    ~InterpRef_14157cc90() {
        if (ptr && _InterlockedExchangeAdd((volatile long*)(&ptr->_refCount), -1) == 1)
            ptr->DeleteThis();  // last reference released
    }
};
}

// sub_14157cc90  name: BSNiAlphaPropertyTestRefController::`scalar deleting destructor'  // src: FO4_PDB (BSNiAlphaPropertyTestRefController::`scalar deleting destructor', vtinherit sim 0.67)
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
BSNiAlphaPropertyTestRefController* BSNiAlphaPropertyTestRefController::DeletingDtor(unsigned int deleteThis /* src: GUESS (medium) */) noexcept {
    SKD_FN(14157cc90);
    {
        // the reference is released when this scope ends, before the base-class destructor runs
        InterpRef_14157cc90 ref(this->interpolator);  // src: GUESS (medium) refcounted object held at +0x48
    }
    this->dtor();  // base-class dtor chain
    if (deleteThis & 1)
        operator_delete_sized(this, 0x50);  // scalar-deleting free, size 0x50
    return this;
}

// sub_14157c9a0  name: BSNiAlphaPropertyTestRefController::CreateObject  // src: FO4_PDB (order: between 14157c870 and 14157cbb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Allocates a BSNiAlphaPropertyTestRefController (0x50 bytes) under a TLS tag scope; returns it or null.
// static
NiSingleInterpController* BSNiAlphaPropertyTestRefController::CreateObject() {
    SKD_FN(14157c9a0);
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS array base (retail: mov rax,gs:[0x58]; blk = [rax+idx*8])
    int* slot = (int*)(*(char**)(tls + (unsigned)(*(volatile int*)&g_tls_index) * 8) + 0x768);  // src: GUESS (medium)
    TagScope_14157c9a0 tag(slot, 0x3D);  // src: GUESS (medium) RAII tag set for the allocation
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSNiAlphaPropertyTestRefController* block = (BSNiAlphaPropertyTestRefController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (high) raw allocation, 0x50 bytes
    BSNiAlphaPropertyTestRefController* result = block;  // src: GUESS (high) return value
    if (block) {
        block->Construct();
        *(void**)block = BSNiAlphaPropertyTestRefController_vftable;
    } else {
        result = nullptr;
    }
    return result;
}

// sub_14157cbb0  name: BSNiAlphaPropertyTestRefController::GetTargetFloatValue  // src: FO4_PDB (BSNiAlphaPropertyTestRefController::GetTargetFloatValue, Diaphora partial match (Local affinity, ratio 0.803), agrees with candidate rank 1)
// Reads byte at (*(+0x38))+0x32 as a float into *out, or 0.0f if null.
void BSNiAlphaPropertyTestRefController::GetTargetFloatValue_14157cbb0(float* out /* src: GUESS (medium) */) {
    SKD_FN(14157cbb0);
    unsigned char* p = (unsigned char*)this->target;
    if (p)
        *out = p[0x32];
    else
        *out = 0.0f;
}
