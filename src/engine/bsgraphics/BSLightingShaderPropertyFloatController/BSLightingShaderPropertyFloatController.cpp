// BSLightingShaderPropertyFloatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderPropertyFloatController.h
#include "types/NiObjectNET.h"
#include "types/BSShaderProperty.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiBinaryStream.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/BSLightingShaderPropertyFloatController.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <intrin.h>
#include "types/NiFloatInterpController.h"
#include "types/NiInterpolator.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14157ac20_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157ac20_vtbl {
    unsigned char _pad_0[0x158];
    unsigned char unk158[0x8];  // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14157ac20_vtbl) == 0x160, "Struct_14157ac20_vtbl layout");
}

namespace {
// Struct_14157ac20_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157ac20_target {
    unsigned char _pad_0[0x78];
    void* material;  // 78  src: GUESS (low) (field of BSShaderProperty)
    unsigned char _pad_80[0x78];
    float emissiveMult;  // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_14157ac20_target) == 0x100, "Struct_14157ac20_target layout");
}

namespace {
// Struct_14157aed0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157aed0_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157aed0_node) == 0x10, "Struct_14157aed0_node layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141b4cdb0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiFloatInterpController_CopyMembers(__int64 aw1, __int64 aw2, __int64 aw3);  // 140f97ed0
extern "C" void* NiFloatInterpController_ctor(void* self);  // 140f980c0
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

struct CloneObj {
    void* vftable;
    char pad[0x48];
    uint32_t field_50;
    uint32_t pad_54;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline CloneObj() {
        NiFloatInterpController_ctor(this);
        vftable = vtbl_141b4cdb0;
    }
};

}
extern "C" void NiFloatInterpController_LoadBinary(char*, char*);  // 140f97ee0
extern "C" void NiFloatInterpController_LinkObject();  // 140f97ef0
extern "C" unsigned DAT_14369a278;
extern "C" void NiFloatInterpController_SaveBinary();  // 140f97f10
extern "C" char DAT_141b4cdb0[];
extern "C" float DAT_141a53190;
extern "C" uint32_t DAT_1420d69d0;
extern "C" uint32_t DAT_1420d69d4;
extern "C" uint32_t DAT_143698c20[];
namespace {
struct ControllerObj {
    void** vtbl;                        // 0x00
    char pad08[0x08];                   // 0x08
    uint16_t flags;                     // 0x10
    char pad12[0x16];                   // 0x12
    float lastTime;                     // 0x28
    uint32_t pad2C;                     // 0x2C
    float scaledTime;                   // 0x30
    uint32_t pad34;                     // 0x34
    uintptr_t target;                   // 0x38
    uint64_t pad40;                     // 0x40
    NiInterpolator* interpolator;       // 0x48
    uint32_t entryIdx;                  // 0x50
};

__forceinline bool test_bit(uint16_t f, unsigned shift) {
    return ((uint8_t)f >> shift) & 1;
}
}
extern "C" char DAT_1433d49d8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct NiFloatInterpController;
// Opaque_14157a9d0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14157a9d0_arg3;
struct MemoryManager;
namespace {
struct TagScope_14157ab40 {
    unsigned* slot;
    unsigned old;
    TagScope_14157ab40(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14157ab40() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_14157af50 {
    unsigned* slot;
    unsigned old;
    TagScope_14157af50(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14157af50() { *slot = old; }
};
}

// sub_14157a8f0  name: BSLightingShaderPropertyFloatController::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141b4cdb0 (RTTI BSLightingShaderPropertyFloatController) = NiObject::CreateClone in include/RE/N/NiObject.h)
// BSLightingShaderPropertyFloatController::CreateClone (sub_14157a8f0)
NiObject* BSLightingShaderPropertyFloatController::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(14157a8f0);
    BSLightingShaderPropertyFloatController* self = this;
    TagScope scope(0x3D);
    CloneObj* clone = new CloneObj();
    NiFloatInterpController_CopyMembers((__int64)self, (__int64)clone, (__int64)kCloning);
    clone->field_50 = self->type;
    return (NiObject*)(clone);
}

// sub_14157aa00  name: BSLightingShaderPropertyFloatController::LoadBinary  // src: FO4_PDB (BSLightingShaderPropertyFloatController::LoadBinary, vttail_end sim 0.89)
// sub_14157aa00: calls sub_140f97ee0, then vtable[+0x10] on a2->0x298 with a1+0x50, accumulates into obj+8.
void BSLightingShaderPropertyFloatController::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(14157aa00);
    NiFloatInterpController_LoadBinary((char*)this, (char*)kStream);
    NiBinaryStream* iStr = kStream->iStr;
    int count = 4;  // src: GUESS (low) passed by address to the callee, value 4 on entry
    int delta = ((int (*)(void*, void*, int, int*, int))iStr->_readFn)(iStr, &this->type, 4, &count, 1);  // src: GUESS (low) returned count of bytes, added to the counter below
    *(int*)&iStr->_absoluteCurrentPos += delta;
    return;  // src: GUESS (low)
}

// sub_14157aa60  name: BSLightingShaderPropertyFloatController::LinkObject  // src: FO4_PDB (BSLightingShaderPropertyFloatController::LinkObject, vttail_end sim 0.86)
long long BSLightingShaderPropertyFloatController::LinkObject(BSStream* kStream /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(14157aa60);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread block of this module
    int* slot = (int*)&tls->memContext;  // src: GUESS (medium) module TLS tag slot
    int old = *slot;  // src: GUESS (medium) previous tag, restored on exit
    *slot = 0x1e;
    long long result;  // src: GUESS (medium) value returned by the wrapped call
    // The tag is restored only on normal return; the catch rethrows unchanged.
    try {
        result = ((long long (*)(long long, long long))&NiFloatInterpController_LinkObject)((long long)this, (long long)kStream);
    } catch (...) {
        throw;
    }
    *slot = old;
    return result;
}

// sub_14157aad0  name: BSLightingShaderPropertyFloatController::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_14157aad0: forwards to sub_140f97f10, then calls obj->fn(a1+0x50, 4, &v, 1) on a2->[0x2a0] and accumulates into obj+8.
int BSLightingShaderPropertyFloatController::LoadBinary_14157aad0(NiStream* stream /* src: GUESS (low) */) {
    SKD_FN(14157aad0);
    ((void (*)(char*, char*))NiFloatInterpController_SaveBinary)((char*)this, (char*)stream);
    NiBinaryStream* sink = stream->oStr;  // src: GUESS (low) object held at stream+0x2a0
    int count = 4;  // src: GUESS (low) passed by pointer as the element count
    int result = (((int (*)(char*, char*, int, int*, int))sink->_writeFn))((char*)sink, (char*)&this->type, 4, &count, 1);  // src: GUESS (medium) result of the slot call
    *(int*)&sink->_absoluteCurrentPos += result;
    return result;
}

// sub_14157abf0  name: BSLightingShaderPropertyFloatController::BSLightingShaderPropertyFloatController  // src: LE_MAP (??0BSLightingShaderPropertyFloatController@@QAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever B))
BSLightingShaderPropertyFloatController* BSLightingShaderPropertyFloatController::Construct() {
    SKD_FN(14157abf0);
    this->NiFloatInterpController::Construct();
    (*(void**)this) = BSLightingShaderPropertyFloatController_vftable;
    return this;
}

// sub_14157ac20  name: BSLightingShaderPropertyFloatController::Update  // src: FO4_PDB (order: between 14157abf0 and 14157aed0; position, no other candidate close, 2 direct neighbours paired; FO4 size 294, here 301)
// sub_14157ac20: updates float controller value and writes to target shader property slot
void BSLightingShaderPropertyFloatController::Update(void* time__p /* src: GUESS (high) */) {
    SKD_FN(14157ac20);
    const float* time = (const float*)time__p;
    BSLightingShaderPropertyFloatController* self = this;
    uint16_t flags = self->flags;  // src: GUESS (medium)
    if (test_bit(flags, 5)) {
        self->scaledTime = kFloat_NegMax_copy3;
    } else {
        if (test_bit(flags, 3) && (*time != self->lastTime || test_bit(flags, 7))) {
            if (!test_bit(flags, 6)) {
                self->flags = flags & 0xFF7Fu;
                goto do_update;
            }
            float newScaled = self->ComputeScaledTime(*time);  // src: GUESS (medium); retail: xmm1 = *time (the load shared with the compare above)
            if (newScaled != self->scaledTime || (((uint8_t)self->flags >> 7) & 1)) {
                uint16_t flagsAfter = self->flags;  // src: GUESS (low)
                self->scaledTime = newScaled;
                self->flags = flagsAfter & 0xFF7Fu;
                goto do_update;
            }
        }
        NiInterpolator* interp = self->interpolator;
        if (!interp)
            return;
        if (!interp->AlwaysUpdate())
            return;
    }

do_update:
    NiInterpolator* interp = self->interpolator;
    if (interp) {
        float outVal;  // src: GUESS (medium)
        if (interp->Update5(self->scaledTime, self->target, &outVal)) {
            uint32_t idx = self->type;
            float value = outVal;  // src: GUESS (low)
            if (idx == 0xB) {
                // slot 0xB lives directly in the target object
                ((Struct_14157ac20_target*)self->target)->emissiveMult = value;
            } else {
                u64 offset = BSLightingShaderPropertyFloatController_uiFloatOffsetTableA[idx];  // src: GUESS (low)
                if (idx >= 0x14) {
                    uint32_t tlsIdx = (g_Main_OnIdle_index ^ g_Inventory3DManager_Render_int) * 2;  // src: GUESS (low)
                    float* arr = (float*)((BSShaderProperty*)self->target)->material;  // src: GUESS (low)
                    arr[offset + tlsIdx] = value;
                } else {
                    float* arr = (float*)((Struct_14157ac20_target*)self->target)->material;  // src: GUESS (low)
                    arr[offset] = value;
                }
            }
        }
    }
}

// sub_14157aed0  name: BSLightingShaderPropertyFloatController::InterpTargetIsCorrectType  // src: FO4_PDB (order: between 14157abf0 and 14157b090; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 60)
char BSLightingShaderPropertyFloatController::InterpTargetIsCorrectType(void* src /* src: GUESS (low) */) {
    SKD_FN(14157aed0);
    (void)((void*)this);
    if (!src) return 0;
    Struct_14157aed0_node* node = (Struct_14157aed0_node*)((NiObjectNET*)src)->GetRTTI();  // src: GUESS (medium)
    if (!node) return 0;
    while ((char*)node != BSLightingShaderProperty_ms_RTTI) {
        node = (Struct_14157aed0_node*)node->next;  // link chain, +8 is the next pointer
        if (!node) return 0;
    }
    return 1;
}

// sub_14157b000  name: BSLightingShaderPropertyFloatController::`scalar deleting destructor'  // src: FO4_PDB (BSLightingShaderPropertyFloatController::`scalar deleting destructor', vtinherit sim 0.67)
BSLightingShaderPropertyFloatController* BSLightingShaderPropertyFloatController::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14157b000);
    BSLightingShaderPropertyFloatController* const ctlr = this;  // src: GUESS (high)
    NiInterpolator* interp = ctlr->interpolator;  // src: GUESS (medium)
    // drop the reference held on unk48; destroy it when the last ref goes
    if (interp && _InterlockedExchangeAdd((volatile long*)&interp->_refCount, -1) == 1)
        ((NiRefObject*)interp)->DeleteThis();
    this->dtor();
    // bit 0 of freeFlags requests freeing the object itself (size 0x58)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_14157a9d0  name: BSLightingShaderPropertyFloatController::CopyMembers  // src: FO4_PDB (BSLightingShaderPropertyFloatController::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
unsigned int BSLightingShaderPropertyFloatController::CopyMembers_14157a9d0(BSLightingShaderPropertyFloatController* pkDest /* name src: FO4_PDB */, void* kCloning__p) {
    SKD_FN(14157a9d0);
    Opaque_14157a9d0_arg3* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */ = (Opaque_14157a9d0_arg3*)kCloning__p;
    ((long long (*)(NiFloatInterpController*, NiFloatInterpController*, void*))NiFloatInterpController_CopyMembers)(this, pkDest, kCloning);
    unsigned int value = this->type;  // this: GUESS (medium)
    pkDest->type = value;
    return value;  // this: GUESS (low)
}

// sub_14157ab40  name: BSLightingShaderPropertyFloatController::CreateObject  // src: FO4_PDB (order: between 14157aa60 and 14157abf0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 172, here 170)
// static
void** BSLightingShaderPropertyFloatController::CreateObject() {
    SKD_FN(14157ab40);
    unsigned tlsIndex = (*(int*)&g_tls_index);  // src: GUESS (medium) TLS slot index for thread-local block
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) per-thread TLS array
    unsigned* tagWord = &tlsBlock[tlsIndex]->memContext;  // src: GUESS (low) per-thread tag word
    TagScope_14157ab40 tag(tagWord, 0x3D);  // src: GUESS (low) scoped tag restored on return
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSLightingShaderPropertyFloatController* obj = (BSLightingShaderPropertyFloatController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium) MemoryManager::GetThreadScrapHeap allocation
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        (*(void**)obj) = BSLightingShaderPropertyFloatController_vftable;  // store vtable pointer at offset 0
        return (void**)obj;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_14157ad60  name: BSLightingShaderPropertyFloatController::InitSDM  // src: FO4_PDB (order: between 14157abf0 and 14157aed0; position, no other candidate close, 2 direct neighbours paired; FO4 size 257, here 350)
// Static initializer: fills a 24-entry table of byte offsets (0x84, 0x90, ...; -1 = unused)
// and converts each entry to a dword index (offset >> 2).
// static
void BSLightingShaderPropertyFloatController::InitSDM() {
    SKD_FN(14157ad60);
    unsigned int* indexTable = ((unsigned int*)BSLightingShaderPropertyFloatController_uiFloatOffsetTableA);  // src: GUESS (medium) (global table written by this initializer)
    indexTable[0] = 0x84;
    indexTable[1] = 0x90;
    indexTable[2] = 0x94;
    indexTable[3] = 0xAC;
    indexTable[4] = 0xB8;
    indexTable[5] = 0xBC;
    indexTable[6] = 0xC0;
    indexTable[7] = 0xC4;
    indexTable[8] = 0xB0;
    indexTable[9] = 0x88;
    indexTable[10] = 0x8C;
    indexTable[11] = 0xFFFFFFFF;
    indexTable[12] = 0x80;
    indexTable[13] = 0xFFFFFFFF;
    indexTable[14] = 0xFFFFFFFF;
    indexTable[15] = 0xFFFFFFFF;
    indexTable[16] = 0xA0;
    indexTable[17] = 0xA4;
    indexTable[18] = 0xA8;
    indexTable[19] = 0xAC;
    indexTable[20] = 0x0C;
    indexTable[21] = 0x1C;
    indexTable[22] = 0x10;
    indexTable[23] = 0x20;
    // Convert byte offsets to dword indices; -1 entries shift to unused sentinels.
    for (int i = 0; i < 24; ++i)
        indexTable[i] >>= 2;
}

// sub_14157af50  name: BSLightingShaderPropertyFloatController::Create  // src: GUESS (confidence: medium) (allocates 0x58 bytes via MemoryManager, runs ctor, sets vtable, returns object or null)
// sub_14157af50: TLS-tagged alloc (0x58) of BSLightingShaderPropertyFloatController; ctor + vtable set; returns ptr or null.
// static
BSLightingShaderPropertyFloatController* BSLightingShaderPropertyFloatController::Create() {
    SKD_FN(14157af50);
    unsigned idx = (*(unsigned int*)&g_tls_index);
    unsigned* slot = (unsigned*)(*((char**)__readgsqword(0x58) + idx) + 0x768);
    TagScope_14157af50 g(slot, 0x3D);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSLightingShaderPropertyFloatController* obj = (BSLightingShaderPropertyFloatController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->NiFloatInterpController::Construct();  // src: GUESS (low)
        (*(void**)obj) = BSLightingShaderPropertyFloatController_vftable;  // vtable pointer at offset 0
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
