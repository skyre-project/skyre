// bhkSPCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkSPCollisionObject.h
#include "types/bhkWorldObject.h"
#include "types/MemoryManager.h"
#include "types/NiAVObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkSPCollisionObject.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14109ee20_scratch: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109ee20_scratch {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_14109ee20_scratch) == 0x30, "Struct_14109ee20_scratch layout");
}
extern "C" char DAT_14193d278[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long bhkNiCollisionObject_CloneBodyReference_Thunk_85250(bhkSPCollisionObject* a1, bhkSPCollisionObject* obj, void* a3);  // 141085250
extern "C" void bhkRefObject_ExportTransformToWorld(bhkRefObject* self, void* out);  // 140805070
extern "C" void bhkNiCollisionObject_SetTransform(bhkNiCollisionObject* self, void* arg);  // 14106b160
extern "C" float DAT_1417fde5c;
namespace {
struct Blk {
    float d[12];
    __m128 m;
};
}
extern "C" unsigned int DAT_14369a278;
// 140cde250
namespace {
struct TagScope {
    volatile int* slot;
    int old;
    TagScope(volatile int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
// module TLS +0x768
namespace {
struct TagScope_14109efc0 {
    unsigned* slot;
    unsigned old;
    TagScope_14109efc0(unsigned* s) : slot(s), old(*s) { *s = 0x45; }
    ~TagScope_14109efc0() { *slot = old; }
};
}

// sub_1407dfcf0  name: bhkSPCollisionObject::~bhkSPCollisionObject  // src: COMMONLIB (vtable slot 0x0: ~bhkSPCollisionObject() override)
// sub_1407dfcf0: calls sub_14106ae50((bhkNiCollisionObject*)this); if (flags & 1) sub_1415a743c(this, 0x28); returns this.
bhkSPCollisionObject* bhkSPCollisionObject::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407dfcf0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14109ec50  name: bhkSPCollisionObject::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_14109ec50: allocate a bhkSPCollisionObject (0x28 bytes, alloc tag 0x45), construct it, then
// call sub_141085250(a1, obj, a2) (thunk to sub_14106aa10) and return the object.
bhkSPCollisionObject* bhkSPCollisionObject::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(14109ec50);
    unsigned long long cloning = (unsigned long long)cloning__p;
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (high)
    core1_tlsAllocTag = 0x45;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkSPCollisionObject* clone = (bhkSPCollisionObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (clone) {
        clone->Construct_14106add0();  // src: GUESS (low)
        (*(void**)(clone)) = bhkSPCollisionObject_vftable;
    }
    bhkNiCollisionObject_CloneBodyReference_Thunk_85250(this, clone, (void*)cloning);  // src: GUESS (low)
    core1_tlsAllocTag = oldTag;
    return clone;  // src: GUESS (low)
}

// sub_14109ee20  name: bhkSPCollisionObject::hktoNiTransform  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2b of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
void bhkSPCollisionObject::hktoNiTransform() {
    SKD_FN(14109ee20);
    // body is the bhkWorldObject viewed through its bhkRefObject base for the first helper
    bhkWorldObject* body = this->body;
    if (body && body->referencedObject) {
        char scratch[0x30];  // src: GUESS (medium) zeroed out-buffer shared with both helpers
        *(long long*)((Struct_14109ee20_scratch*)scratch)->unk24 = 0;
        ((Struct_14109ee20_scratch*)scratch)->unk2C = 0;
        bhkRefObject_ExportTransformToWorld(body, scratch);
        bhkNiCollisionObject_SetTransform(this, scratch);
    }
}

// sub_14109ee70  name: bhkSPCollisionObject::NitohkTransform  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2c of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_14109ee70 -- build the 3x4 rotation block (from the basis vectors at +0x7c/+0x8c/+0x9c) plus the scaled
// translation (+0xa0..+0xa8 * constant) of an object and hand it to sub_1410873f0 on the attached node (+0x20).
void bhkSPCollisionObject::NitohkTransform() {
    SKD_FN(14109ee70);
    NiAVObject* sceneBase = this->sceneObject;  // src: GUESS (medium) raw base of the scene object
    bhkWorldObject* body = this->body;  // src: GUESS (medium) physics body, passed to sub_1410873f0
    if (!sceneBase) return;
    sceneBase->UpdateWorldLoc();
    if (!body) return;
    if (!body->referencedObject) return;
    __m128 basisX = _mm_loadu_ps((float*)&sceneBase->world);  // src: GUESS (low) basis vector at +0x7c
    __m128 basisY = _mm_loadu_ps(&sceneBase->world.rotate.entry[1][1]);  // src: GUESS (low) basis vector at +0x8c
    int transZBits = *(int*)&sceneBase->world.rotate.entry[2][2];  // src: GUESS (low) raw bits of the z translation term
    Blk rotBlock;  // src: GUESS (low) 3x4 block staged for the call
    float* out = rotBlock.d;  // src: GUESS (low) write cursor into the block
    _mm_store_ss(&out[0], basisX);
    _mm_store_ss(&out[1], _mm_shuffle_ps(basisX, basisX, 0xFF));
    _mm_store_ss(&out[2], _mm_shuffle_ps(basisY, basisY, 0xAA));
    *(int*)&out[3] = 0;
    _mm_store_ss(&out[4], _mm_shuffle_ps(basisX, basisX, 0x55));
    _mm_store_ss(&out[5], basisY);
    _mm_store_ss(&out[6], _mm_shuffle_ps(basisY, basisY, 0xFF));
    *(int*)&out[7] = 0;
    _mm_store_ss(&out[8], _mm_shuffle_ps(basisX, basisX, 0xAA));
    _mm_store_ss(&out[9], _mm_shuffle_ps(basisY, basisY, 0x55));
    *(int*)&out[10] = transZBits;
    *(int*)&out[11] = 0;
    float scaledX = sceneBase->world.translate.x * kFloat_0p0142875;  // src: GUESS (medium) translation x * scale
    float scaledY = sceneBase->world.translate.y * kFloat_0p0142875;  // src: GUESS (medium) translation y * scale
    float scaledZ = sceneBase->world.translate.z * kFloat_0p0142875;  // src: GUESS (medium) translation z * scale
    // retail's shuffle chain nets out to {scaledX, scaledY, scaledZ, 0}
    rotBlock.m = _mm_set_ps(0.0f, scaledZ, scaledY, scaledX);
    body->SetTransform(&rotBlock);
}

// sub_14109ed70  name: bhkSPCollisionObject::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes, sets vtable)
// sub_14109ed70: allocate + construct bhkSPCollisionObject (0x28 bytes) under TLS tag 0x45; returns object or null.
// static
bhkNiCollisionObject* bhkSPCollisionObject::Create() {
    SKD_FN(14109ed70);
    // per-thread block; the tag slot lives at +0x768
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tag((volatile int*)&tlsBlock->memContext, 0x45);
    // lazy one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkSPCollisionObject* obj = (bhkSPCollisionObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    bhkSPCollisionObject* result;  // src: GUESS (high)
    if (obj) {
        obj->Construct_14106add0();
        // install the bhkSPCollisionObject vtable after base construction
        *(void**)obj = bhkSPCollisionObject_vftable;
        result = obj;
    } else {
        result = nullptr;
    }
    return result;
}

// sub_14109efc0  name: bhkSPCollisionObject::Create  // src: GUESS (confidence: medium) (MM-allocates 0x28 bytes, runs a ctor, stores the vtable, returns the new bhkSPCollisionObject or nul)
// sub_14109efc0: TLS-tag-guarded MM alloc of a bhkSPCollisionObject (0x28 bytes), ctor + vtable store; returns object or null.
// static
bhkNiCollisionObject* bhkSPCollisionObject::Create_14109efc0() {
    SKD_FN(14109efc0);
    unsigned tlsIndex = (*(int*)&g_tls_index);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(unsigned long long)tlsIndex];  // src: GUESS (medium)
    TagScope_14109efc0 tagScope((unsigned*)&tlsBase->memContext);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkSPCollisionObject* obj = (bhkSPCollisionObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_14106add0();  // base ctor (bhkNiCollisionObject::bhkNiCollisionObject), in-place init
        (*(void**)obj) = bhkSPCollisionObject_vftable;  // object's vtable is the first field
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
