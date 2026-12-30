// DestructibleObjectStage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DestructibleObjectStage.h
#include "types/DestructibleObjectStage.h"
#include "types/TESModelTextureSwap.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "polymorphic_object.h"
#include "types/BGSModelMaterialSwap.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
}
struct MemoryManager;
struct TESModelTextureSwap;
extern "C" TESModelTextureSwap* BGSModelMaterialSwap_ctor(TESModelTextureSwap* self);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
}
namespace {
// Struct_1401d2570_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d2570_held {
    unsigned char _pad_0[0x8];
    unsigned char modelPath[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d2570_held) == 0x10, "Struct_1401d2570_held layout");
}
namespace {
}
extern "C" long long BSFixedString_length(void* self);

// sub_1401d2410  name: DestructibleObjectStage::CreateReplacementModel  // src: FO4_PDB (?CreateReplacementModel@DestructibleObjectStage@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 5.7)
// sub_1401d2410: lazy-init self->[0x20] with a 0x38-byte MM allocation passed to sub_1401ecce0
void DestructibleObjectStage::CreateReplacementModel() {
    SKD_FN(1401d2410);
    DestructibleObjectStage* self = this;
    try {
        // Slot at +0x20 is created on first use only.
        if (!self->replacementModel) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            TESModelTextureSwap* obj = (TESModelTextureSwap*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
            if (obj)
                obj = BGSModelMaterialSwap_ctor(obj);
            self->replacementModel = obj;
        }
    } catch (...) {
        throw;
    }
}

// sub_1401d2480  name: DestructibleObjectStage::Copy  // src: FO4_PDB (DestructibleObjectStage::Copy, Diaphora partial match (Local affinity, ratio 0.766), agrees with candidate rank 1)
// sub_1401d2480: copy-assign a record (header fields + owned object at +0x20 cloned via vtable+0x18)
void DestructibleObjectStage::Copy(void* apCopy__p) {
    SKD_FN(1401d2480);
    DestructibleObjectStage* dst /* src: GUESS (high) */ = this;
    DestructibleObjectStage* apCopy /* name src: FO4_PDB */ = (DestructibleObjectStage*)apCopy__p;
    if (!apCopy)
        return;
    // copy the plain header fields from src to dst
    dst->healthPercentage = apCopy->healthPercentage;
    dst->selfDamagePerSecond = apCopy->selfDamagePerSecond;
    dst->modelDamageStage = apCopy->modelDamageStage;
    dst->flags = apCopy->flags;
    dst->explosion = apCopy->explosion;
    dst->debris = apCopy->debris;
    dst->debrisCount = apCopy->debrisCount;

    // release the destination's previously owned object before replacing it
    char* oldObj = (char*)dst->replacementModel;  // src: GUESS (medium)
    TESModelTextureSwap* newObj = 0;  // src: GUESS (medium)
    if (oldObj) {
        ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    dst->replacementModel = newObj;
    if (apCopy->replacementModel) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // allocate a new 0x38-byte object (TESModelTextureSwap ctor per known names) and clone the source's owned object into it
        TESModelTextureSwap* mem = (TESModelTextureSwap*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (mem)
            newObj = ((BGSModelMaterialSwap*)mem)->Construct();
        dst->replacementModel = newObj;
        newObj->CopyComponent((BaseFormComponent*)apCopy->replacementModel);
    }
}

// sub_1401d2570  name: DestructibleObjectStage::CheckReplacementModel  // src: FO4_PDB (DestructibleObjectStage::CheckReplacementModel, exact hash of the masked bytes, unique on both sides)
// sub_1401d2570: if this->+0x20 is non-null and sub_140eb1380(ptr+8)==0, call its vfunc[0](ptr,1) and clear the slot.
void DestructibleObjectStage::CheckReplacementModel() {
    SKD_FN(1401d2570);
    DestructibleObjectStage* self /* src: GUESS (high) */ = this;
    Struct_1401d2570_held* held = (Struct_1401d2570_held*)self->replacementModel;  // src: GUESS (medium) object stored at +0x20
    if (held && !BSFixedString_length(&held->modelPath)) {
        char* reloaded = (char*)self->replacementModel;  // src: GUESS (medium) re-read of the same slot
        if (reloaded)
            ((PolymorphicObject*)reloaded)->DeletingDtor(1);  // vfunc[0], flag 1 = destroy
        self->replacementModel = 0;  // clear the slot after release
    }
}
