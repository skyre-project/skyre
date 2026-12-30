// name: MenuLight::AddLights  // src: LE_MAP (matched by reading the code, confidence: high: creates point lights from colour, position, radius and adds them, linked entry first; LE map name)
// sub_14098c020: build a light/effect node from the record (recursing into the child at +0x30 first) under
// alloc tag 0x46: allocate a 0x150-byte object from the pool (DAT_14369a810), construct it (sub_140efe4e0),
// copy the record's transform/colour fields into it, attach it to the renderer's manager
// (DAT_143230a00+0x30, vtable +0x1a8) and register it (sub_14150c810); then swap the ref-counted result stored
// at record+0x28 (AddRef new, Release old).
#include "types/NiNode.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiPointLight.h"
#include <intrin.h>
#include "types/UI3DSceneManager.h"

// Opaque_14098c020_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098c020_ctx;

namespace {
// Struct_14098c020_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of MenuLight at the same offsets
struct Struct_14098c020_record {
    unsigned long long colorRedGreen;           // 00  src: GUESS (medium)
    unsigned int blue;                 // 08  src: GUESS (medium)
    unsigned int positionX;                 // 0C  src: GUESS (low)
    unsigned int positionY;                 // 10  src: GUESS (low)
    unsigned int positionZ;                 // 14  src: GUESS (low)
    float radius;                        // 18  src: GUESS (medium)
    float fade;                        // 1C  src: GUESS (medium)
    char castsShadow;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    void* light;                        // 28
    void* next;                        // 30
};
static_assert(sizeof(Struct_14098c020_record) == 0x38, "Struct_14098c020_record layout");
}

namespace {
// Struct_14098c020_light: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098c020_light {
    unsigned char _pad_0[0x6C];
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned char _pad_78[0xA4];
    unsigned char unk11C[0x8];          // 11C
    unsigned int unk124;                // 124
    float unk128;                       // 128
    float unk12C;                       // 12C
    unsigned int unk130;                // 130
    float unk134;                       // 134
};
static_assert(sizeof(Struct_14098c020_light) == 0x138, "Struct_14098c020_light layout");
}

namespace {
struct Params {  // sub_14150c810 parameter block (retail stack object, 0x30 bytes)
    unsigned a;
    unsigned short b;
    unsigned short pad;
    float c;
    float d;
    float e;
    float f;
    unsigned g;
    unsigned pad2;
    void* h;
    void* i;
};
struct TagScope {  // alloc-tag scope (core1_tlsAllocTag +0x768): save, set 0x46, restore
    unsigned old;
    __forceinline TagScope();
    __forceinline ~TagScope();
};
}  // namespace

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
__forceinline TagScope::TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x46; }
__forceinline TagScope::~TagScope() { core1_tlsAllocTag = old; }
}  // namespace

#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BSLight.h"
struct BSLight;
struct MemoryManager;
struct NiAVObject;
struct NiUpdateData;
extern "C" long long sub_14098c020(Struct_14098c020_record* record, Opaque_14098c020_ctx* a2, NiNode* a3);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" BSLight* ShadowSceneNode_AddLight_0c810(void* self, NiAVObject* src, void* p);  // 14150c810

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" UI3DSceneManager* DAT_143230a00;  // class: UI3DSceneManager (te: singleton (methods retail calls on it))
extern "C" float DAT_141b5be6c;
extern "C" float DAT_1420bbe00;
extern "C" float DAT_1420bbde8;
extern "C" float DAT_141b3d4d4;

extern "C" long long sub_14098c020(Struct_14098c020_record* record /* src: GUESS (medium) source record */,
                                   Opaque_14098c020_ctx* ctx /* src: GUESS (low) passed through to child */,
                                   NiNode* owner /* src: GUESS (low) stored in params.h */) {
    TagScope guard;

    Struct_14098c020_record* child = (Struct_14098c020_record*)record->next;  // src: GUESS (high) child record at +0x30 [retyped child -> Struct_14098c020_record: GUESS (confidence: low), read off the code]
    if (child) sub_14098c020(child, ctx, owner);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    NiPointLight* pooled = (NiPointLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x150, 0, false);  // src: GUESS (high) raw 0x150-byte block
    NiPointLight* light;  // src: GUESS (medium) constructed node
    if (pooled)
        light = pooled->Construct_140efe4e0();
    else
        light = 0;

    *(unsigned int*)&light->local.translate.x = record->positionX;
    *(unsigned int*)&light->local.translate.y = record->positionY;
    *(unsigned int*)&light->local.translate.z = record->positionZ;
    (*(unsigned long long*)&(*(unsigned char(*)[8])(&light->diffuse.red))) = record->colorRedGreen;
    *(unsigned int*)&light->diffuse.blue = record->blue;
    light->radius.x = record->radius;
    light->radius.y = 0.0f;
    *(unsigned int*)&light->radius.z = 0;
    light->fade = record->fade;

    unsigned long long zero = 0;  // src: GUESS (medium) out-param passed to sub_140ee0930
    NiAVObject_Update(light, (NiUpdateData*)&zero);

    Params params;  // src: GUESS (medium) registration block
    params.a = 0x1000000;
    params.b = 0x101;
    params.c = 1.0f;
    params.d = 1.0f;
    params.e = kFloat_5_copy2;
    params.g = 0;
    params.i = 0;
    params.h = owner;

    if (record->castsShadow) {
        *(unsigned short*)&params.a = 0x101;
        params.d = fLoadingMenuShadowFallOff_Display_;
        params.f = fLoadingMenuShadowBias_Display_;
        params.c = kFloat_6p283185_copy2;
        params.g = 1;
    }

    NiNode* manager = ((NiNode*)UI3DSceneManager_pInstance->shadowSceneNode);  // src: GUESS (medium) renderer manager
    manager->AttachChild(light, true);

    char* newRef = (char*)ShadowSceneNode_AddLight_0c810(UI3DSceneManager_pInstance->shadowSceneNode, light, &params);  // src: GUESS (medium) registered result

    NiRefObject* oldRef = (NiRefObject*)record->light;  // src: GUESS (high) ref-counted slot at +0x28
    if (((char*)oldRef) != newRef) {
        if (newRef) _InterlockedIncrement((volatile long*)&((BSLight*)newRef)->_refCount);
        record->light = newRef;
        if (oldRef) {
            if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1) oldRef->DeleteThis();
            return guard.old;
        }
    }
    return (long long)newRef;
}
