// BSBatchRenderer__GeometryGroup: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBatchRenderer__GeometryGroup.h
#include "types/BSBatchRenderer__GeometryGroup.h"
#include "polymorphic_object.h"
#include "types/Struct_14155dec0.h"
#include "types/MemoryManager.h"
#include "types/BSBatchRenderer.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BSRenderPass.h"
#include "types/BSShader.h"
#include "types/_nested.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include <windows.h>
#include <intrin.h>
namespace {
}
struct MemoryManager;
namespace {
}
namespace {
// Struct_14155dd70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14155dd70_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0xC];
    unsigned short unk24;               // 24
    unsigned char unk26;                // 26
    unsigned char _pad_27[0x1];
};
static_assert(sizeof(Struct_14155dd70_self) == 0x28, "Struct_14155dd70_self layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" BSBatchRenderer* BSBatchRenderer_ctor(void* self, int passType);  // 14155e1c0
// 14155e1c0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct SubContainer {
    char pad[0x108];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline SubContainer(int cap) {
        BSBatchRenderer_ctor(this, cap);
    }
};
}
namespace {
// Struct_14155df50_pooled: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155df50_pooled {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14155df50_pooled) == 0x10, "Struct_14155df50_pooled layout");
}
namespace {
// Struct_14155df50_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155df50_owner {
    unsigned char _pad_0[0x58];
    unsigned int passCount;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    char* pooled;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x4];
    unsigned char ownsPasses;  // 6C  src: GUESS (low)
    unsigned char _pad_6D[0x3];
};
static_assert(sizeof(Struct_14155df50_owner) == 0x70, "Struct_14155df50_owner layout");
}
namespace {
// Struct_14155df50_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155df50_node {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14155df50_node) == 0x10, "Struct_14155df50_node layout");
}
namespace {
// Struct_14155df50_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155df50_target {
    unsigned char _pad_0[0x30];
    unsigned short alphaFlags;  // 30  src: GUESS (medium)
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_14155df50_target) == 0x38, "Struct_14155df50_target layout");
}
extern "C" void BSBatchRenderer_RenderPassImmediately(void* node, unsigned id, unsigned flag, unsigned renderFlags);  // 141560340
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void* DAT_1436939d8;
extern "C" unsigned int DAT_1436939d4;
extern "C" unsigned long long DAT_1436939e0;
extern "C" char DAT_1436939f8[];
extern "C" void* DAT_1436939f0;
extern "C" int DAT_1420cfc9c;
extern "C" unsigned int DAT_1420cfc00;
namespace {
struct ReleaseGuard {
    void** slot;
    __forceinline ~ReleaseGuard() {
        char* g = (char*)*slot;
        if (g) {
            _mm_lfence();
            if (((clib::BSSpinLock*)g)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)g)->lockCount == 1) {
                    ((clib::BSSpinLock*)g)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)g)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)g)->lockCount);
                }
            }
        }
    }
};

// Clears the global listener and notifies it first if one is set.
__forceinline void NotifyAndClearListener() {
    if (g_pBSImagespaceShader)
        ((BSShader*)g_pBSImagespaceShader)->RestoreTechnique(g_BSBatchRenderer_GeometryGroup_Render_int);
    g_pBSImagespaceShader = 0;
    g_BSBatchRenderer_GeometryGroup_Render_int = 0;
    g_BSBatchRenderer_GeometryGroup_Render_ptr = 0;
}
}

// sub_14155dd40  name: BSBatchRenderer::GeometryGroup::~GeometryGroup  // src: FO4_PDB (order: between 14155c850 and 14155df50; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 40, here 40)
// Releases the object held in *slot via its virtual slot 0 (delete flag 1), then clears the slot.
void BSBatchRenderer__GeometryGroup::Destruct_14155dd40() {
    SKD_FN(14155dd40);
    BSBatchRenderer__GeometryGroup* slot /* src: GUESS (high) */ = this;
    void* obj = slot->batchRenderer;  // src: GUESS (high)
    if (obj) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
        slot->batchRenderer = 0;
    }
}

// sub_14155dd70  name: BSBatchRenderer::GeometryGroup::RegisterPass  // src: FO4_PDB (order: between 14155dd40 and 14155df50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 293, here 277)
// sub_14155dd70: insert item into list or sub-container with TLS alloc tag 0x20
void BSBatchRenderer__GeometryGroup::RegisterPass(void* item__p, bool atHead /* src: GUESS (medium) */) {
    SKD_FN(14155dd70);
    Struct_14155dec0* self /* src: GUESS (medium) */ = (Struct_14155dec0*)this;
    BSRenderPass* item /* src: GUESS (medium) */ = (BSRenderPass*)item__p;
    TagScope tag(0x20);  // src: GUESS (medium) -- scopes the TLS alloc tag for this insert
    // flag bit 0 at +0x26: list is linked inline (head at +0x8, tail at +0x10) vs. delegated to a sub-container
    if ((self->groupFlags & 1) != 0) {
        if (atHead) {
            BSRenderPass* head = (BSRenderPass*)self->firstPass;  // src: GUESS (medium)
            if (!head)
                *(void**)&self->lastPass = item;
            item->passGroupNext = head;
            *(void**)&self->firstPass = item;
        } else {
            if ((void*)self->firstPass == nullptr) {
                *(void**)&self->firstPass = item;
            } else {
                BSRenderPass* tail = (BSRenderPass*)self->lastPass;  // src: GUESS (medium)
                tail->passGroupNext = item;
            }
            *(void**)&self->lastPass = item;
            item->passGroupNext = nullptr;
        }
    } else {
        BSBatchRenderer* sub = self->unk00;  // src: GUESS (medium)
        if (!sub) {
            sub = (BSBatchRenderer*)(new SubContainer(0x64));
            self->unk00 = sub;
        }
        sub->RegisterPassUnsorted(item, item->passEnum);
    }
    ++self->passCount;  // item count
}

// sub_14155df50  name: BSBatchRenderer::GeometryGroup::Render  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSBatchRenderer::GeometryGroup::Render: draws the passes of the group's own list or of its batch renderer and empties it, with the render flags as parameter; the shader accumulator calls it for its groups)
// sub_14155df50: flush/clear of a pending-update list. a1: {owner +0 (object with vtable), head +8, tail +0x10, flags +0x26
// (bit0 = list mode), count16 +0x24}. In list mode, walks the node chain (next at +0x30) calling sub_141560340 on every node
// that has a target, updating the global mode DAT_1420cfc9c / dirty bits DAT_1420cfc00 unless a2 & 0x108, and notifies/clears
// the global listener DAT_1436939d8; otherwise forwards a notification (vtable +0x18) to the owner. Finally returns the
// owner's pooled nodes (chain at owner+0x60, next at +8) to the global free list DAT_1436939f0 under its recursive lock.
void BSBatchRenderer__GeometryGroup::Render(unsigned mask /* src: GUESS (medium) */) {
    SKD_FN(14155df50);
    Struct_14155dec0* self /* src: GUESS (medium) */ = (Struct_14155dec0*)this;
    if (self->groupFlags & 1) {
        if (self->firstPass != 0) {
            NotifyAndClearListener();
            unsigned masked = mask & 0x108;  // src: GUESS (low)
            BSRenderPass* node = (BSRenderPass*)self->firstPass;  // src: GUESS (high) (head of pending chain) [retyped node -> BSRenderPass: GUESS (confidence: medium), read off the code]
            if (node) {
                do {
                    unsigned nodeId = node->passEnum;  // src: GUESS (medium) (node id field)
                    if (node->geometry != nullptr) {
                        if (masked == 0) {
                            if (node->shaderProperty->flags & 0x1000000000ull) {
                                if (g_BSGraphics_Renderer_Init_07b70_int_2 != 0) {
                                    g_BSGraphics_Renderer_Init_07b70_int_2 = 0;
                                    g_BSGraphics_RenderLocalMap_pStateCache |= 0x20;
                                }
                            } else {
                                if (g_BSGraphics_Renderer_Init_07b70_int_2 != 1) {
                                    g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
                                    g_BSGraphics_RenderLocalMap_pStateCache |= 0x20;
                                }
                            }
                        }
                        Struct_14155df50_target* target = (Struct_14155df50_target*)(*(char**)&node->geometry->alphaProperty);  // src: GUESS (medium) (target info)
                        unsigned needsFlag = 0;  // src: GUESS (low) (flag from target bit 9)
                        if (target && ((target->alphaFlags >> 9) & 1))
                            needsFlag = 1;
                        BSBatchRenderer_RenderPassImmediately(node, nodeId, needsFlag, mask);
                    }
                    node = node->passGroupNext;
                } while (node);
            }
            if (masked == 0 && g_BSGraphics_Renderer_Init_07b70_int_2 != 1) {
                g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x20;
            }
            self->firstPass = 0;
            self->lastPass = 0;
            NotifyAndClearListener();
        }
    } else {
        char* owner = *(char**)self;
        if (!owner) goto done;
        ((BSBatchRenderer*)owner)->RenderActivePassRange(1, 0x5C006074u, mask);
    }
    {
        Struct_14155df50_owner* owner = (Struct_14155df50_owner*)*(char**)self;
        if (owner) {
            if (!owner->ownsPasses) return;
            Struct_14155df50_pooled* pooled = (Struct_14155df50_pooled*)owner->pooled;  // src: GUESS (medium) (pooled node chain)
            if (pooled) {
                unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (low)
                do {
                    char* nextPtr = (char*)&pooled->next;  // src: GUESS (low)
                    pooled = (Struct_14155df50_pooled*)*(char**)nextPtr;
                    *(char**)nextPtr = 0;
                    Struct_14155df50_node* node = (Struct_14155df50_node*)owner->pooled;
                    unsigned savedTag = *tlsTag;  // src: GUESS (low)
                    *tlsTag = 0x20;
                    {
                        void* lock;
                        BSAutoLock_BSSpinLock_ctor(&lock, g_BSBatchRenderer_RegisterPassCommon_data);
                        ReleaseGuard guard = {&lock};
                        node->next = g_BSBatchRenderer_GeometryGroup_Render_data;
                        g_BSBatchRenderer_GeometryGroup_Render_data = node;
                    }
                    *tlsTag = savedTag;
                    owner->pooled = (char*)pooled;
                } while (pooled);
            }
            owner->passCount = 0;
        }
    }
done:
    self->passCount = 0;
}
