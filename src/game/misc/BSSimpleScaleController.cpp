// BSSimpleScaleController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSimpleScaleController.h
#include "types/MemoryManager.h"
#include "types/NiObjectNET.h"
#include "types/BSSimpleScaleController.h"
#include "types/NiTimeController.h"
#include "task_msg_ref28_spin_guard.h"
#include <windows.h>
#include <math.h>

namespace {
// Struct_1407383f0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407383f0_a0 {
    unsigned char _pad_0[0x48];
    void* unk48;  // 48
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1407384e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407384e0_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407384e0_node) == 0x10, "Struct_1407384e0_node layout");
}
extern "C" char DAT_141922e78[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char vtbl_141922e78[];
extern "C" char DAT_14331c4a8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140738460_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140738460_target {
    unsigned char _pad_0[0x78];
    float scale;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140738460_target) == 0x7C, "Struct_140738460_target layout");
}
extern "C" char DAT_14219e5f0[];

// sub_140738300  name: BSSimpleScaleController::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// BSSimpleScaleController allocate + init (sub_140738300)
NiObject* BSSimpleScaleController::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140738300);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSSimpleScaleController* mem = (BSSimpleScaleController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (high) raw allocation result
    BSSimpleScaleController* clone = mem;  // src: GUESS (medium) new object, null on alloc failure
    if (mem) {
        mem->NiTimeController::Construct();
        *(void**)clone = BSSimpleScaleController_vftable;
        *(unsigned long long*)&clone->scale3D = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
        *(unsigned int*)&clone->scaleAnimDuration = 0;
        clone->flags = (clone->flags & 0xFFF7) | 1;
    } else {
        clone = 0;
    }
    // copy the two source scale fields into the clone
    clone->scale3D = this->scale3D;
    clone->refScale = this->refScale;
    this->CopyMembers(clone, (clib::BSTScatterTable*)kCloning);  // src: GUESS (low)
    return clone;  // src: GUESS (low)
}

// sub_1407383f0  name: BSSimpleScaleController::BSSimpleScaleController  // src: FO4_PDB (BSSimpleScaleController::BSSimpleScaleController, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
BSSimpleScaleController* BSSimpleScaleController::Construct() {
    SKD_FN(1407383f0);
    void** self /* src: GUESS (medium) */ = (void**)this;
    ((NiTimeController*)self)->NiTimeController::Construct();  // base class ctor (NiTimeController), src: GUESS (low)
    self[0] = vtbl_141922e78;
    ((Struct_1407383f0_a0*)self)->unk48 = 0;
    ((BSSimpleScaleController*)self)->scaleAnimDuration = 0.0f;
    unsigned short flags = ((BSSimpleScaleController*)self)->flags;  // src: GUESS (low)
    // set bit 0, clear bit 3 of the 16-bit flags word
    flags = (flags & 0xfff7) | 1;
    ((BSSimpleScaleController*)self)->flags = flags;
    return (BSSimpleScaleController*)self;  // src: GUESS (low)
}

// sub_1407384e0  name: BSSimpleScaleController::TargetIsRequiredType  // src: COMMONLIB (vtable slot 0x2e: [[nodiscard]] bool TargetIsRequiredType() const override)
bool BSSimpleScaleController::TargetIsRequiredType() {
    SKD_FN(1407384e0);
    NiObjectNET* list = this->target;  // src: GUESS (medium) list object at +0x38
    if (!list) return 0;
    Struct_1407384e0_node* node = (Struct_1407384e0_node*)list->GetRTTI();  // src: GUESS (medium) first node from vcall
    if (!node) return 0;
    while ((char*)node != NiAVObject_ms_RTTI) {  // sentinel marks end of list
        node = (Struct_1407384e0_node*)node->next;  // src: GUESS (medium) next pointer
        if (!node) return 0;
    }
    return 1;
}

// sub_140738520  name: BSSimpleScaleController::~BSSimpleScaleController  // src: COMMONLIB (vtable slot 0x0: ~BSSimpleScaleController() override)
// BSSimpleScaleController scalar deleting destructor: reset vptr, base dtor, optional free (size 0x58).
void** BSSimpleScaleController::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(140738520);
    NiTimeController* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSSimpleScaleController_vftable;
    self->dtor();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(self, 0x58);
    return ((void**)self);
}

// sub_140738460  name: BSSimpleScaleController::Update  // src: COMMONLIB (vtable slot 0x27: void Update(NiUpdateData& a_data) override)
char* BSSimpleScaleController::Update_140738460() {
    SKD_FN(140738460);
    Struct_140738460_target* target = (Struct_140738460_target*)this->target;  // src: GUESS (medium) object at +0x38, null-checked below
    float input = *(float*)fCellAppTime;  // src: GUESS (low) global read once per update
    this->lastTime = input;
    if (target) {
        float rangeEnd = this->scaleAnimDuration;  // src: GUESS (medium) divisor/end of the interpolation range
        if (!(input > rangeEnd)) {
            float rangeStart = this->startTime;  // src: GUESS (medium) start of the interpolation range
            float toScale = this->refScale;  // src: GUESS (medium) scale at the end of the range
            float fromScale = this->scale3D;  // src: GUESS (medium) scale at the start of the range
            if (rangeEnd == rangeStart)
                target->scale = fabsf(toScale);
            else
                // lerp between fromScale and toScale over [rangeStart, rangeEnd]
                target->scale = fabsf((input - rangeStart) / (rangeEnd - rangeStart) * (toScale - fromScale) + fromScale);
        }
    }
    return (char*)target;  // src: GUESS (low)
}
