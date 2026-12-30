// BSFadeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFadeNode.h
#include "types/Struct_140ef51b0.h"
#include "types/NiTimeController.h"
#include "types/NiCollisionObject.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSFadeNode.h"
#include <math.h>
#include "types/BGSAddonNode.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/BSDismemberSkinInstance.h"
#include "types/NiNode.h"
#include "types/NiStream.h"
#include "field_vcall_ref_extra_handle.h"
#include <new>
#include <stdint.h>
#include "types/NiCullingProcess.h"
#include <string.h>
#include "types/NiCamera.h"
#include "global_names.h"  // global names
#include "types/NiCloningProcess.h"
#include "types/NiAlphaProperty.h"
#include "skd_ints.h"
#include "placeholder_slots.h"

namespace {
// Struct_140224ae0_AlphaProp_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140224ae0_AlphaProp_d {
    unsigned char _pad_0[0x30];
    unsigned short unk30;               // 30
    unsigned char unk32;                // 32
};
static_assert(sizeof(Struct_140224ae0_AlphaProp_d) == 0x34, "Struct_140224ae0_AlphaProp_d layout");
}

namespace {
// Struct_140ef6820_partitions_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef6820_partitions_el {
    char isVisible;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x3];
};
static_assert(sizeof(Struct_140ef6820_partitions_el) == 0x4, "Struct_140ef6820_partitions_el layout");
}
struct TESDataHandler;

// Opaque_1414e5a60_src__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e5a60_src__p;

namespace {
struct Struct_1402e5fe0_node;
struct Struct_140ef6820_p;
}

namespace {
// Struct_1402e5fe0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e5fe0_entry {
    unsigned char _pad_0[0x38];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1402e5fe0_entry) == 0x40, "Struct_1402e5fe0_entry layout");
}

namespace {
// Struct_1402e5fe0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e5fe0_node {
    unsigned char _pad_0[0x8];
    Struct_1402e5fe0_node* unk08;  // 08
};
static_assert(sizeof(Struct_1402e5fe0_node) == 0x10, "Struct_1402e5fe0_node layout");
}

namespace {
// Struct_1402e5fe0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e5fe0_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402e5fe0_slot) == 0x8, "Struct_1402e5fe0_slot layout");
}

namespace {
// Struct_140ef6820_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef6820_p {
    unsigned char _pad_0[0x8];
    Struct_140ef6820_p* parent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef6820_p) == 0x10, "Struct_140ef6820_p layout");
}

namespace {
// Struct_140ef6820_kids: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef6820_kids {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140ef6820_kids) == 0x128, "Struct_140ef6820_kids layout");
}

namespace {
// Struct_140ef6820_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef6820_o {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* skinPartition;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef6820_o) == 0x20, "Struct_140ef6820_o layout");
}
extern "C" float* TESObjectREFR_GetBoundMax_ef0c0(float* out, BSFadeNode* obj);  // 1402ef0c0
extern "C" void sub_1414e69c0(BSFadeNode* obj, float a2, float a3);
extern "C" float DAT_1420d6778;
extern "C" float DAT_1418215d4;
extern "C" float DAT_142077670;
extern "C" float DAT_142077688;
extern "C" char TESObjectREFR_RemoveAddonNodes(void* a1);  // 1402e5fe0
extern "C" char bhkWorld_RemoveObjects(void* obj, unsigned char b, unsigned char force);  // 14104ca70
extern "C" BGSAddonNode* TESDataHandler_GetAddonNode(void* mgr, unsigned int id);  // 1401ba9d0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char DAT_143327880[];
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, size_t);
extern "C" char DAT_14331d760[];
extern "C" void BSDismemberSkinInstance_EnableAllParts(BSFadeNode* self, const char* name);  // 140ef6820
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b2efb0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiNode_Ctor(NiNode* self, unsigned short n);  // 140ee1940
extern "C" unsigned char BSFadeNode_Init(BSFadeNode* self) throw(...);  // 1414e5eb0
extern "C" void BSShaderProperty_SetFadeNodeRecurse(BSFadeNode* p1, BSFadeNode* p2);  // 1414e7f80
extern "C" char vtbl_141b2efb0[];
namespace {
struct Node;
struct Obj;
}
namespace {
struct Node_1414e5a60;
}
namespace {
struct Obj_1414e5a60;
}
extern "C" void NiNode_AttachChild(char* self, Obj_1414e5a60* child, bool firstAvail);  // 140ee1b00
extern "C" void NiObjectNET_SetName(char* a, void* b);  // 140eeac80
extern "C" void NiObjectNET_MoveExtraDataFrom(char* self, char* src);  // 140eeb980
extern "C" void NiTimeController_SetTarget(char* self, char* target);  // 140ef8370
extern "C" long long sub_141007a20(void* self, char value);
extern "C" void dtor_140ee19f0(void* self) noexcept;
extern "C" char DAT_14331d800[];
extern "C" char DAT_14331d828[];
extern "C" char DAT_14331dd58[];
extern "C" char DAT_14332e3c0[];
extern "C" char DAT_14332fe20[];
extern "C" void* DAT_1433d3c18;
namespace {

struct RTTI {
    const char* name;
    RTTI* base;
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct CollisionObj : RefObj {
    void* sceneObj;
};

struct ExtraData : RefObj {
    char pad10[0x30];
    ExtraData* next;
    char pad48[0x78];
    RefObj* objC0;
};

struct Obj_1414e5a60 {
    void** vtbl;
    volatile long refCount;
    int pad0C;
    void* name;
    ExtraData* extra;
    char pad20[0x20];
    CollisionObj* collision;
    char pad48[0x30];
    float scale;
    char pad7C[0x78];
    uint32_t flags;
};

struct Node_1414e5a60 : Obj_1414e5a60 {
    char padF8[0x20];
    Obj_1414e5a60** children;
    uint16_t capacity;
    uint16_t firstAvail;
    uint16_t size;
    uint16_t pad126;

    __forceinline Node_1414e5a60() {
        NiNode_Ctor((NiNode*)this, 0);
    }
    __forceinline ~Node_1414e5a60() noexcept {
        dtor_140ee19f0(this);
    }

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}
};

struct FadeNode : Node_1414e5a60 {
    __forceinline FadeNode(Node_1414e5a60* src /* src: GUESS (high) */);
};

struct NodePtr {
    Node_1414e5a60* p;
    __forceinline NodePtr() : p(nullptr) {}
    __forceinline ~NodePtr() noexcept {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            (*(void (**)(void*))((char*)*p->vtbl + 0x8))(p);
        }
    }
};

__forceinline RTTI* GetRTTI(void* obj) {
    return ((RTTI * (*)(void*))(*(const NiObject_vtbl**)obj)->GetRTTI)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline bool IsKindOf(void* obj, void* target) {
    for (RTTI* r = GetRTTI(obj); r; r = r->base) {
        if ((void*)r == target) return true;
    }
    return false;
}

__forceinline FadeNode::FadeNode(Node_1414e5a60* src) : Node_1414e5a60() {
    *(void**)this = vtbl_141b2efb0;
    Node_1414e5a60* origSrc = src;  // src: GUESS (low) (kept copy of the source node for the final call)
    uint32_t idx = 0;
    NodePtr sp;

    NiObjectNET_SetName((char*)this, &src->name);

    if ((src->flags >> 10) & 1)
        this->flags |= 0x400u;
    else
        this->flags &= ~0x400u;

    uint32_t f = this->flags;
    if ((src->flags >> 27) & 1)
        f |= 0x8000000u;
    else
        f &= ~0x8000000u;
    this->flags = f;

    if (IsKindOf(src, NiBillboardNode_ms_RTTI) || (void*)GetRTTI(src) == (void*)BSMasterParticleSystem_ms_RTTI || IsKindOf(src, BSMultiBoundNode_ms_RTTI)) {
        Node_1414e5a60* oldNode = src;
        Node_1414e5a60* newNode = new Node_1414e5a60();
        if (newNode) {
            _InterlockedIncrement(&newNode->refCount);
            sp.p = newNode;
        }
        src = sp.p;
        ((void (*)(void*, void*, bool))(*(const NiNode_vtbl**)sp.p)->AttachChild)(sp.p, oldNode, true);  // class: GUESS (confidence: medium) (read, not recorded)
        NiObjectNET_SetName((char*)oldNode, BSFadeNode_pFadeNodeAnimName);
    } else {
        ExtraData* cur = src->extra;
        ExtraData* saved = nullptr;
        if (cur) {
            do {
                ExtraData* next = cur->next;
                if (IsKindOf(cur, NiControllerManager_ms_RTTI)) {
                    saved = cur;
                    RefObj* subObj = cur->objC0;
                    if (subObj) {
                        bool ok = IsKindOf(subObj, NiDefaultAVObjectPalette_ms_RTTI);
                        RefObj* target = ok ? subObj : nullptr;
                        if (target) {
                            ((void (*)(void*, void*))(*(const NiTimeController_vtbl**)target)->SetTarget)(target, this);  // class: GUESS (confidence: medium) (read, not recorded)
                        }
                    }
                } else {
                    ((void (*)(void*, void*))(*(const NiTimeController_vtbl**)cur)->SetTarget)(cur, this);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                cur = next;
            } while (cur);

            if (saved) {
                NiTimeController_SetTarget((char*)saved, (char*)this);
            }
        }

        CollisionObj* newCol = src->collision;
        CollisionObj* oldCol = this->collision;
        if (oldCol != newCol) {
            if (newCol) {
                _InterlockedIncrement(&newCol->refCount);
            }
            this->collision = newCol;
            if (oldCol) {
                if (_InterlockedExchangeAdd(&oldCol->refCount, -1) == 1) {
                    ((NiRefObject*)oldCol)->DeleteThis();
                }
            }
        }
        if (this->collision && this->collision->sceneObj != this) {
            ((void (*)(void*, void*))(*(const NiCollisionObject_vtbl**)this->collision)->SetSceneGraphObject)(this->collision, this);  // class: GUESS (confidence: medium) (read, not recorded)
        }

        CollisionObj* srcCol = src->collision;
        if (srcCol) {
            src->collision = nullptr;
            if (_InterlockedExchangeAdd(&srcCol->refCount, -1) == 1) {
                ((NiRefObject*)srcCol)->DeleteThis();
            }
        }
        if (src->collision && src->collision->sceneObj != src) {
            ((void (*)(void*, void*))(*(const NiCollisionObject_vtbl**)src->collision)->SetSceneGraphObject)(src->collision, src);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }

    if (idx < src->size) {
        do {
            Obj_1414e5a60* child = src->children[idx];
            if (child) {
                NiNode_AttachChild((char*)this, child, true);
                if (((void* (*)(void*))(*(const NiObject_vtbl**)child)->AsGeometry)(child) ||  // class: GUESS (confidence: low) (read, not recorded)
                    ((void* (*)(void*))(*(const NiObject_vtbl**)child)->AsNiGeometry)(child)) {  // class: GUESS (confidence: low) (read, not recorded)
                    if ((this->flags >> 10) & 1)
                        child->flags |= 0x400u;
                    else
                        child->flags &= ~0x400u;
                }
            }
            ++idx;
        } while (idx < src->size);
    }

    sub_141007a20(this, 0);

    *(uint32_t*)((char*)this + 0x6C) = *(uint32_t*)((char*)src + 0x6C);
    *(uint32_t*)((char*)this + 0x70) = *(uint32_t*)((char*)src + 0x70);
    *(uint32_t*)((char*)this + 0x74) = *(uint32_t*)((char*)src + 0x74);
    *(__m128*)((char*)this + 0x48) = *(__m128*)((char*)src + 0x48);
    *(__m128*)((char*)this + 0x58) = *(__m128*)((char*)src + 0x58);
    *(uint32_t*)((char*)this + 0x68) = *(uint32_t*)((char*)src + 0x68);
    this->scale = fabsf(src->scale);

    NiObjectNET_MoveExtraDataFrom((char*)this, (char*)origSrc);
    BSFadeNode_Init((BSFadeNode*)this);
}

}
extern "C" char DAT_1420d663d;
extern "C" char DAT_1420d663c;
extern "C" unsigned int DAT_1420d6690;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1433d3c54;
extern "C" float DAT_1417e2820;
extern "C" float DAT_1420d68d4;
extern "C" float DAT_1420d666c;
extern "C" float DAT_1420d668c;
extern "C" float DAT_1420d6640[];
extern "C" float DAT_1420d6688;
extern "C" int DAT_1420d66b8;
extern "C" void NiNode_dtor_e19d0(void* self);  // 140ee19d0
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" float DAT_1420d6680;
extern "C" float DAT_1420d6694;
extern "C" float DAT_1420d6684;
extern "C" char DAT_1433d3cd8[];
extern "C" float DAT_1433d3c38;
extern "C" float DAT_1433d3c68;
extern "C" float DAT_1433d3c2c;
extern "C" float DAT_1433d3c5c;
extern "C" float DAT_1434869a8;
extern "C" float crt_logf(float);  // 1415a993c
extern "C" float crt_powf(float, float);  // 1415a98ca
namespace {
// Struct_1414e6c10_alphaProp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e6c10_alphaProp {
    unsigned char _pad_0[0x30];
    unsigned short alphaFlags;  // 30  src: GUESS (low) (field of NiAlphaProperty)
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_1414e6c10_alphaProp) == 0x38, "Struct_1414e6c10_alphaProp layout");
}
extern "C" char vtbl_1417ff478[];
extern "C" void* DAT_1433d3c98;
struct BSFadeNode;
struct MemoryManager;
struct NiNode;
struct NiObjectNET;
extern "C" void* DAT_1433d3ca0;
extern "C" NiObjectNET* NiObjectNET_ctor(NiObjectNET* self);  // 140eeb940
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
namespace {
inline void* MMAlloc(size_t n) {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
}
// ref-counted global pointer assignment (NiPointer<T>::operator=)
__forceinline void* AssignRef(void** g, void* n) {
    void* cur = *g;
    if (cur != n) {
        void* old = cur;
        if (n) _InterlockedIncrement((volatile long*)&((NiRefObject*)n)->_refCount);
        cur = n;
        *g = n;
        if (old) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1)
                ((NiRefObject*)old)->DeleteThis();
            cur = *g;
        }
    }
    return cur;
}
struct TagScope_1414e6c10 {
    unsigned old;
    TagScope_1414e6c10(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope_1414e6c10() { core1_tlsAllocTag = old; }
};
struct AlphaProp {
    char d[0x38];
    static void* operator new(size_t n) throw() { return MMAlloc(n); }
    static void operator delete(void*) {}
    AlphaProp() {
        NiObjectNET_ctor((NiObjectNET*)this);
        *(void**)this = vtbl_1417ff478;
        ((Struct_140224ae0_AlphaProp_d*)d)->unk30 = 0xec;
        ((Struct_140224ae0_AlphaProp_d*)d)->unk32 = 0;
    }
};
struct NameHolder {
    char d[8];
    static void* operator new(size_t n) throw() { return MMAlloc(n); }
    static void operator delete(void*) {}
    NameHolder() { BSFixedString_ctor_b0f90(this, "FadeNode Anim"); }
};
struct FadeNode_1414e6c10 {
    char d[0x158];
    static void* operator new(size_t n) throw() { return MMAlloc(n); }
    static void operator delete(void*) {}
    FadeNode_1414e6c10() {
        ((NiNode * (*)(NiNode * self, unsigned short arg)) NiNode_Ctor)((NiNode*)this, 0);
        *(void**)this = vtbl_141b2efb0;
        BSFadeNode_Init((BSFadeNode*)this);
    }
};
}
// Opaque_1414e6e20_ownerObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e6e20_ownerObj;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
// 1414e5eb0
namespace {
struct Node_1414e5990 {
    char d[0x158];
    static void* operator new(size_t n) throw() {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) {}
    Node_1414e5990() {
        ((NiNode * (*)(NiNode * self, unsigned short arg)) NiNode_Ctor)((NiNode*)this, 0);
        *(void**)this = vtbl_141b2efb0;
        BSFadeNode_Init((BSFadeNode*)this);
    }
};
}

// sub_140224ae0  name: ConfigureFadeNodeRange  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ConfigureFadeNodeRange: computes the distances at which a fade node fades from its radius and a factor; called when a reference's 3D is attached or its scale changes)
// sub_140224ae0: computes scaled offset from object bounds and tail-calls sub_1414e69c0
void BSFadeNode::UpdateFadeRange(float timeScale /* src: GUESS (low) */, bool clampToLimit /* src: GUESS (low) */) {
    SKD_FN(140224ae0);
    float offset;  // src: GUESS (medium)
    if ((this->fadeStateFlags & 0xf) == 10) {
        offset = fSkyCellRefFadeDistance;
    } else {
        float radius = this->worldBound.radius;  // src: GUESS (medium)
        if (radius < 0.001f) {
            // bound radius unset: fall back to the callee's computed bounds
            float tmp[4];  // src: GUESS (high) scratch buffer for callee
            float* boundsOut = TESObjectREFR_GetBoundMax_ef0c0(tmp, this);  // src: GUESS (medium)
            radius = boundsOut[2] * 0.5f;
        }
        float factor = CELL_WIDTH_FLOAT;  // src: GUESS (low)
        offset = (factor * timeScale) * 0.5f - (factor * 0.5f + radius);
        if (!clampToLimit) {
            float limit = fLODBoundRadiusMult_LOD * radius;  // src: GUESS (medium)
            if (fabsf(radius) > 0.0001f && limit < offset) {
                offset = limit;
            }
        }
    }
    sub_1414e69c0(this, fLODFadeOutPercent_LOD * offset, offset);
}

// sub_140ef6820  name: BSDismemberSkinInstance::EnableAllParts  // src: LE_MAP (?EnableAllParts@BSDismemberSkinInstance@@SAXPAVNiAVObject@@PAD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 6.9 above the next one)
// sub_140ef6820 -- recursive scene-graph walk by name (case-insens. prefix compare); flags array on matching leaf
void BSFadeNode::EnableAllParts(const char* name /* src: GUESS (medium) */) {
    SKD_FN(140ef6820);
    if (!this) return;
    const Struct_140ef51b0* nm = (Struct_140ef51b0*)this->name.data;  // src: GUESS (medium) scene node name
    if (nm && name) {
        size_t n = -1;  // src: GUESS (medium) string length
        do { n++; } while (name[n] != 0);
        if (_strnicmp((const char*)nm, name, n) == 0) return;
    }
    Struct_140ef6820_kids* kids = (Struct_140ef6820_kids*)this->AsNode();  // src: GUESS (medium) child node list
    if (kids) {
        unsigned i = 0;  // src: GUESS (high) loop index
        // kids+0x118: child pointer array, kids+0x122: child count (ushort)
        if (kids->childCount != 0) {
            do {
                ::BSDismemberSkinInstance_EnableAllParts((BSFadeNode*)(((void***)kids->children)[(unsigned long long)i]), name);
                i++;
            } while (i < kids->childCount);
            return;
        }
    } else {
        if (this->AsGeometry()) {
            Struct_140ef6820_o* o = (Struct_140ef6820_o*)*(void**)&this->currentFade;  // src: GUESS (medium) attached object
            if (o && o->skinPartition) {
                bool found = false;  // src: GUESS (high)
                for (Struct_140ef6820_p* p = (Struct_140ef6820_p*)(void**)((NiObject*)o)->GetRTTI(); p; p = p->parent) {  // src: GUESS (low) list iterator; class: GUESS (confidence: medium) (read, not recorded)
                    if ((char*)p == BSDismemberSkinInstance_ms_RTTI) {
                        found = true;
                        break;
                    }
                }
                BSDismemberSkinInstance* t = 0;  // src: GUESS (medium) skin instance owning the partitions
                if (found) t = (BSDismemberSkinInstance*)o;
                if (t) {
                    t->visiblePartitions = false;
                    unsigned cnt = t->numPartitions;  // src: GUESS (medium) partition count
                    if (cnt) {
                        unsigned j = 0;  // src: GUESS (high) loop index
                        do {
                            ((Struct_140ef6820_partitions_el*)t->partitions)[(unsigned long long)j].isVisible = 1;
                            j++;
                            t->visiblePartitions = true;
                        } while (j < (unsigned)t->numPartitions);
                    }
                }
            }
        }
    }
}

// sub_1414e57e0  name: BSFadeNode::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_1414e57e0: lazy-init MM singleton, allocate 0x158-byte node, construct, copy flags from self into it.
NiObject* BSFadeNode::CreateClone(void* cloning) {
    SKD_FN(1414e57e0);
    BSFadeNode* clone;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSFadeNode* alloc = (BSFadeNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158u, 0, 0);  // src: GUESS (low)
    clone = alloc;
    if (alloc) {
        alloc->Ctor(0);  // NiNode::Ctor, base construction
        *(void**)clone = BSFadeNode_vftable;
        BSFadeNode_Init(clone);  // src: GUESS (low)
    } else {
        clone = 0;
    }
    this->CopyMembers(clone, (NiCloningProcess*)cloning);  // NiNode::ProcessClone, copies base state
    // clear the flag bits the clone must not inherit
    clone->flags &= 0xFFFD3FFFu;
    clone->fadeNodeMinNearDistance = this->fadeNodeMinNearDistance;
    clone->farDistSqr = this->farDistSqr;
    // merge only the low nibble of byte 0x153 from the source
    clone->fadeStateFlags ^= (unsigned char)((clone->fadeStateFlags ^ this->fadeStateFlags) & 0xF);
    BSShaderProperty_SetFadeNodeRecurse(clone, clone);  // src: GUESS (low)
    return clone;  // src: GUESS (low)
}

// sub_1414e5950  name: BSFadeNode::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_1414e5950 -- BSFadeNode::RegisterStreamables: NiNode registration result as bool.
bool BSFadeNode::RegisterStreamables(NiStream* stream) {
    SKD_FN(1414e5950);
    return this->NiNode::RegisterStreamables(stream) != 0;
}

// sub_1414e5a20  name: BSFadeNode::BSFadeNode  // src: LE_MAP (??0BSFadeNode@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414e5a20 -- BSFadeNode constructor: NiNode ctor(this,0), BSFadeNode vtable, init members.
BSFadeNode* BSFadeNode::Construct_1414e5a20() {
    SKD_FN(1414e5a20);
    this->Ctor(0);
    (*(void**)this) = vtbl_141b2efb0;  // store BSFadeNode vtable at offset 0
    BSFadeNode_Init(this);
    return this;
}

// sub_1414e5a60  name: BSFadeNode::BSFadeNode  // src: LE_MAP (??0BSFadeNode@@QAE@PAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414e5a60: BSFadeNode constructor from an existing NiAVObject / NiNode
void* BSFadeNode::Construct_1414e5a60(Opaque_1414e5a60_src__p* src__p) {
    SKD_FN(1414e5a60);
    FadeNode* self = (FadeNode*)this;
    Node_1414e5a60* src /* src: GUESS (high) */ = (Node_1414e5a60*)src__p;
    __assume(self != nullptr);
    return new (self) FadeNode(src);
}

// sub_1414e5f60  name: BSFadeNode::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
// sub_1414e5f60: per-frame update of actor/anim blend state, then dispatch to sub_140ee2cc0.
void BSFadeNode::OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex /* src: GUESS (high) */) {
    SKD_FN(1414e5f60);
    float camVec[4];  // src: GUESS (low) camera params packed for the blend helpers
    float outFade;  // src: GUESS (low) sub_1414e7120 stores a float through r8
    // Global gate: when disabled, skip the blend logic and just run the base OnVisible.
    if (!BSFadeNode_bDrawFadingEnabled) {
        this->NiNode::OnVisible(process, alphaGroupIndex);
        return;
    }
    // Already fully faded in and flagged: nothing to blend.
    if (((this->flags >> 15) & 1) != 0 && this->fadeAmount == kFloat_1_copy10 &&
        this->currentFade == kFloat_1_copy10) {
        this->NiNode::OnVisible(process, alphaGroupIndex);
        return;
    }
    float fadeAmount = this->fadeAmount;  // src: GUESS (medium) saved fade before blend
    if (*(char*)&process->cameraRelatedUpdates) {
        if ((this->fadeStateFlags & 0xF) == 6 && BSFadeNode_fFadeDistanceOverride == kFloat_Neg1) {
            NiCamera* cam = process->camera;  // src: GUESS (medium) camera used for blend params
            camVec[0] = cam->world.translate.x;
            camVec[1] = cam->world.translate.y;
            camVec[2] = cam->world.translate.z;
            camVec[3] = cam->lodAdjust;
            this->ComputeFadeAmount(camVec, &outFade);
            unsigned flagBits = this->flags;  // src: GUESS (medium) working copy of flags
            if (!BSFadeNode_bFadeEnabled) {
                flagBits |= 0x4000u;
                *(unsigned int*)&this->currentFade = 0x3F800000u;
                this->flags = flagBits;
            }
            if (((flagBits >> 14) & 1) != 0)
                goto L15;
            if ((int)(BSFadeNode_iFadeCounter - this->frameCounter) <= 1) {
                float t = g_BSFadeNode_UpdateFadeAmount_float_2 / BSFadeNode_fFadeInTime;  // src: GUESS (low) per-frame fade step
                t = (t < g_BSFadeNode_UpdateFadeAmount_float) ? t : g_BSFadeNode_UpdateFadeAmount_float;
                t = t + this->currentFade;
                t = (t < kFloat_1_copy10) ? t : kFloat_1_copy10;
                this->currentFade = t;
                if (t < kFloat_1_copy10)
                    goto L15;
            } else {
                *(unsigned int*)&this->currentFade = 0x3F800000u;
            }
            this->flags = flagBits | 0x4000u;
        L15:
            this->frameCounter = BSFadeNode_iFadeCounter;
            this->NiNode::OnVisible(process, alphaGroupIndex);
            return;
        }
        NiCamera* cam = process->camera;  // src: GUESS (medium) camera used for blend params
        camVec[0] = cam->world.translate.x;
        camVec[1] = cam->world.translate.y;
        camVec[2] = cam->world.translate.z;
        camVec[3] = cam->lodAdjust;
        this->UpdateFadeAmount(fadeAmount, (Opaque_1414e6170_ctx*)camVec);
        this->frameCounter = BSFadeNode_iFadeCounter;
    }
    if (this->currentFade > 0.0f && fadeAmount != 0.0f)
        this->NiNode::OnVisible(process, alphaGroupIndex);
}

// sub_1414e68f0  name: BSFadeNode::ShouldUpdate  // src: FO4_PDB (order: between 1414e6850 and 1414e6c10; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 195, here 159)
// sub_1414e68f0: BSFadeNode distance-fade test. Returns true when the node is flagged (+0xf4 bit 15) or when
// max(dist(self+0xa0, other+0xa0) * scale, 0) * (other+0x184 / divisor-table) <= const * self+0x12c.
bool BSFadeNode::ShouldUpdate(NiCamera* other /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(1414e68f0);

    // Flag bit 15 forces the node to count as faded-in.
    if ((this->flags >> 15) & 1)
        return true;
    unsigned char kind = this->fadeStateFlags;  // src: GUESS (medium) (low nibble selects divisor)
    float f = other->lodAdjust;  // src: GUESS (medium) (LOD scale factor)
    if ((kind & 0xf) == 3 || (kind & 0xf) == 9)
        f = f / g_BSFadeNode_float[kind & 0xf];
    float dx = this->world.translate.x - other->world.translate.x;  // src: GUESS (medium) (translation delta)
    float dz = this->world.translate.z - other->world.translate.z;  // src: GUESS (medium) (translation delta)
    float dy = this->world.translate.y - other->world.translate.y;  // src: GUESS (medium) (translation delta)
    float d = sqrtf((dy * dy + dx * dx) + dz * dz) * scale;  // src: GUESS (medium) (scaled distance)
    d = d > 0.0f ? d : 0.0f;
    return !(d * f > g_BSFadeNode_float_3 * this->farDistSqr);
}

// sub_1414e69c0  name: BSFadeNode::SetRange  // src: FO4_PDB (?SetRange@BSFadeNode@@QEAAXMM@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 5.2 above the next one)
// sub_1414e69c0: clamps and stores two float fields at +0x128 and +0x12c
void BSFadeNode::SetRange(float fadeIn /* src: GUESS (low) */, float fadeOut /* src: GUESS (low) */) {
    SKD_FN(1414e69c0);
    float floorValue = (float)iFadeNodeMinNearDistance_LOD;  // src: GUESS (medium) global lower bound
    if (fadeIn < floorValue) {
        this->fadeNodeMinNearDistance = floorValue;
        float doubledFloor = floorValue + floorValue;  // src: GUESS (low) floor*2 as upper threshold
        this->farDistSqr = (doubledFloor > fadeOut) ? doubledFloor : fadeOut;
    } else {
        this->fadeNodeMinNearDistance = fadeIn;
        this->farDistSqr = fadeOut;
    }
}

// sub_1414e7120  name: BSFadeNode::ComputeFadeAmount  // src: FO4_PDB (?ComputeFadeAmount@BSFadeNode@@IEAAMAEBUFadeUpdateData@1@AEAM@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 10.2)
// sub_1414e7120: calculates 3D distance, travel time factor, and attenuation for a projectile/beam
float BSFadeNode::ComputeFadeAmount(const float* target /* src: GUESS (low) */, float* outDist /* src: GUESS (medium) */) {
    SKD_FN(1414e7120);
    uint8_t type = this->fadeStateFlags;  // src: GUESS (medium)
    float speed = g_BSFadeNode_float[type & 0xF];  // src: GUESS (medium)
    float factor;  // src: GUESS (medium)

    if (speed > 0.0f) {
        factor = target[3] / speed;
    } else {
        factor = 0.2f;
        if ((type & 0xF) != 6) {
            this->flags |= 0x4000u;
            this->currentFade = 1.0f;
        }
    }

    float dx = this->worldBound.center.x - target[0];  // src: GUESS (low)
    float dy = this->worldBound.center.y - target[1];  // src: GUESS (low)
    float dz = this->worldBound.center.z - target[2];  // src: GUESS (low)

    float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
    float result = 1.0f;  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
    *outDist = dist;

    float scale = g_BSFadeNode_float_3;  // src: GUESS (low)
    float weightedDist = dist * factor;  // src: GUESS (medium)
    float minRange = scale * this->fadeNodeMinNearDistance;  // src: GUESS (medium)

    if (weightedDist > minRange && BSFadeNode_bFadeEnabled != 0) {
        float maxRange = scale * this->farDistSqr;  // src: GUESS (medium)
        result = 1.0f - ((weightedDist - minRange) / (maxRange - minRange));
    }

    this->previousShaderLODLevel = *(uint32_t*)&this->currentShaderLODLevel;
    this->currentShaderLODLevel = weightedDist * 0.00013888889f;  // currentShaderLODLevel is typed uint32 here; float store kept

    float overrideVal = BSFadeNode_fFadeDistanceOverride;  // src: GUESS (low)
    if (overrideVal != -1.0f) {
        this->currentShaderLODLevel = overrideVal;
    }

    return result;
}

// sub_1414e7240  name: BSFadeNode::~BSFadeNode  // src: COMMONLIB (vtable slot 0x0: ~BSFadeNode() override)
// sub_1414e7240 -- BSFadeNode scalar deleting destructor (size 0x158).
BSFadeNode* BSFadeNode::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1414e7240);
    (*(void**)this) = vtbl_141b2efb0;
    NiNode_dtor_e19d0(this);
    if (flags & 1) operator_delete_sized(this, 0x158);  // bit 0: free the object (deleting dtor)
    return this;
}

// sub_1414e58d0  name: BSFadeNode::CopyMembers  // src: LE_MAP (?CopyMembers@BSFadeNode@@IAEXPAV1@AAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char BSFadeNode::CopyMembers_1414e58d0(BSFadeNode* dst /* src: GUESS (medium) */, NiCloningProcess* ctx /* src: GUESS (low) */) {
    SKD_FN(1414e58d0);
    this->CopyMembers(dst, ctx);
    dst->flags &= 0xfffd3fffu;  // clears flag bits 14, 15 and 17 on dst
    dst->fadeNodeMinNearDistance = this->fadeNodeMinNearDistance;
    dst->farDistSqr = this->farDistSqr;
    char flagBits = (dst->fadeStateFlags ^ this->fadeStateFlags) & 0xf;  // this: GUESS (low) (low nibble of fadeStateFlags xor-merged)
    *((char*)&dst->fadeStateFlags) ^= flagBits;
    return flagBits;  // this: GUESS (low)
}

// sub_1414e5eb0  name: BSFadeNode::Init  // src: LE_MAP (?Init@BSFadeNode@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414e5eb0 -- reset a block of render/shader-property state fields (+0xF4..+0x154).
unsigned char BSFadeNode::Init() {
    SKD_FN(1414e5eb0);
    // clear the low nibble-group of the flags byte at +0x153, then reset the float limits to FLT_MAX
    this->fadeStateFlags &= 0xF0;
    *(unsigned int*)&this->fadeNodeMinNearDistance = 0x7F7FFFFF;  // FLT_MAX
    *(unsigned int*)&this->farDistSqr = 0x7F7FFFFF;  // FLT_MAX
    float defaultVal;  // src: GUESS (medium) (chosen by global flag (*(unsigned char*)&DAT_1420d663c))
    if ((*(unsigned char*)&BSFadeNode_bFadeEnabled))
        defaultVal = 0.0f;
    else
        defaultVal = 1.0f;
    this->currentFade = defaultVal;
    this->fadeStateFlags &= 0x0F;
    this->flags &= 0xFFFD3FFF;
    this->fadeStateFlags |= 0x20;
    *(unsigned long long*)&this->boundRadius = 0;
    *(unsigned long long*)&this->currentShaderLODLevel = 0;
    this->frameCounter = 0;
    unsigned char prevFlags = this->flags02;  // src: GUESS (low) (flags byte read before rewrite)
    this->meshLODFadeAmount = 1.0f;
    unsigned char newFlags = (prevFlags & 0xE8) | 2;  // src: GUESS (low) (masked and re-tagged flags)
    this->meshLODLevels = 0xF3;
    this->flags02 = newFlags;
    this->previousMaxes = 1.0f;
    this->canStippleFade = 1;
    return newFlags;  // src: GUESS (low)
}

// sub_1414e6740  name: BSFadeNode::GetMeshLODFadeDistances  // src: FO4_PDB (order: between 1414e5950 and 1414e6850; position, no other candidate close, 1 direct neighbour paired; FO4 size 250, here 258)
// sub_1414e6740: conditional powf-scaled float pair with min clamp; returns selected table ptr
float* BSFadeNode::GetMeshLODFadeDistances(float* outA /* src: GUESS (medium) */, float* outB /* src: GUESS (medium) */) {
    SKD_FN(1414e6740);
    float scale = kFloat_1_copy10;  // src: GUESS (low)
    // Scale is only recomputed when flags02 bit 1 is set
    if ((this->flags02 & 2) != 0) {
        float angle = crt_logf(this->worldBound.radius / BSFadeNode_fMeshLODFadeBound) * fInvLog2;  // src: GUESS (low)
        scale = crt_powf(g_BSFadeNode_float_2, angle);
    }
    float* baseWeight;  // src: GUESS (low)
    float* selectedTable;  // src: GUESS (medium)
    // Table choice depends on the object's type and the low nibble of fadeStateFlags
    if (((this->fadeStateFlags) & 0xF) == 4 &&
        (char*)this->GetRTTI() == BSTreeNode_ms_RTTI) {
        baseWeight = &g_BSFadeNode_float_5;
        selectedTable = &g_BSFadeNode_float_6;
    } else {
        baseWeight = &g_BSFadeNode_float_4;
        selectedTable = &g_BSFadeNode_data;
    }
    float scaled0 = *baseWeight * scale;  // src: GUESS (low)
    *outA = scaled0;
    if (*baseWeight > 0.0f && scaled0 < g_BSShaderManager_Initialize_float_5)
        *outA = g_BSShaderManager_Initialize_float_5;
    float scaled1 = scale * *selectedTable;  // src: GUESS (low)
    *outB = scaled1;
    if (*selectedTable > 0.0f && scaled1 < g_BSShaderManager_Initialize_float_5)
        *outB = g_BSShaderManager_Initialize_float_5;
    return selectedTable;  // src: GUESS (low)
}

// sub_1414e6be0  name: BSFadeNode::AddMovingSoundCallback  // src: FO4_PDB (order: between 1414e6850 and 1414e6c10; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 56, here 35)
// Calls vtable slot +0x28 on a non-null object; if the result is non-null, sets bit 0x20000 in its dword at +0xF4.
void BSFadeNode::AddMovingSoundCallback() {
    SKD_FN(1414e6be0);
    NiObject* self = (NiObject*)this;
    if (self) {
        BSFadeNode* fadeNode = self->AsFadeNode();  // src: GUESS (medium) (result of AsFadeNode cast)
        if (fadeNode)
            fadeNode->flags |= 0x20000u;
    }
}

// sub_1414e6c10  name: BSFadeNode::InitSDM  // src: LE_MAP (?InitSDM@BSFadeNode@@SAXXZ, matched by unique string "FadeNode Anim")
// sub_1414e6c10 -- BSFadeNode / shader-property default-object init (called once at startup). Under
// allocation tag 0x1A it (1) creates the default NiAlphaProperty (size 0x38, flags 0xEC, threshold 0) and
// stores it into the ref-counted global DAT_1433d3c98 with bit 0 of its flags set; (2) allocates an 8 byte
// BSFixedString holder "FadeNode Anim" into DAT_1433d3c18; (3) creates the default BSFadeNode (size 0x158)
// into the ref-counted global DAT_1433d3ca0, setting +0xF4 |= 0x8000 and +0x130 = 1.0f. DAT_1433d3ca0 is
// what the BSShaderProperty ctor reads. Returns the previous alloc-tag word (rax at exit).
// static
unsigned BSFadeNode::InitSDM() {
    SKD_FN(1414e6c10);
    TagScope_1414e6c10 tagScope(0x1a);  // src: GUESS (high) (saves/restores alloc tag)

    char* alpha = (char*)new AlphaProp();  // src: GUESS (medium) (freshly allocated NiAlphaProperty)
    Struct_1414e6c10_alphaProp* alphaProp = (Struct_1414e6c10_alphaProp*)AssignRef(&NiPointer_NiAlphaProperty_BSFadeNode_spFadeAlpha, alpha);  // src: GUESS (medium) (ref-counted NiAlphaProperty global)
    alphaProp->alphaFlags |= 1;

    BSFadeNode_pFadeNodeAnimName = new NameHolder();

    char* fade = (char*)new FadeNode_1414e6c10();  // src: GUESS (medium) (freshly allocated BSFadeNode)
    BSFadeNode* fadeNode = (BSFadeNode*)AssignRef(&NiPointer_BSFadeNode_BSFadeNode_spNullFadeNode, fade);  // src: GUESS (high) (ref-counted BSFadeNode global)
    fadeNode->flags |= 0x8000;
    fadeNode->currentFade = 1.0f;
    return tagScope.old;
}

// sub_1414e6e20  name: BSFadeNode::KillSDM  // src: FO4_PDB (?KillSDM@BSFadeNode@@SAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.7 above the next one)
// static
__int64 BSFadeNode::KillSDM() {
    SKD_FN(1414e6e20);
    NiAlphaProperty* stateObj = (NiAlphaProperty*)NiPointer_NiAlphaProperty_BSFadeNode_spFadeAlpha;  // src: GUESS (low)
    s64 ret = 0;  // src: GUESS (low) [retyped ret -> s64: GUESS (confidence: low), read off the code]
    if (stateObj) {
        NiPointer_NiAlphaProperty_BSFadeNode_spFadeAlpha = 0;
        ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)(&stateObj->_refCount), -1);
        if ((int)ret == 1)
            ret = ((__int64 (*)(void*))(*(NiAlphaProperty_vtbl**)(stateObj))->DeleteThis)(stateObj);
    }
    Opaque_1414e6e20_ownerObj* ownerObj = (Opaque_1414e6e20_ownerObj*)BSFadeNode_pFadeNodeAnimName;  // src: GUESS (low)
    if (ownerObj) {
        BSFixedString_Release(ownerObj);
        ((void (*)(void*, int))operator_delete_sized)(ownerObj, 8);
    }
    BSFadeNode* cacheObj = (BSFadeNode*)NiPointer_BSFadeNode_BSFadeNode_spNullFadeNode;  // src: GUESS (low)
    BSFadeNode_pFadeNodeAnimName = 0;
    if (cacheObj) {
        NiPointer_BSFadeNode_BSFadeNode_spNullFadeNode = 0;
        if (_InterlockedExchangeAdd((volatile long*)(&cacheObj->_refCount), -1) == 1)
            return ((__int64 (*)(void*))(*(const BSFadeNode_vtbl**)(cacheObj))->DeleteThis)(cacheObj);
    }
    return ret;  // src: GUESS (low)
}

// sub_1414e70b0  name: BSFadeNode::FindParentFadeNode  // src: LE_MAP (?FindParentFadeNode@BSFadeNode@@SAPAV1@PAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 8.7)
// sub_1414e70b0 -- walk a parent chain (next at +0x30): call vslot 5 on each node and stop at the
// first non-zero result, which is returned (0 when the chain ends or the start is null).
// static
BSFadeNode* BSFadeNode::FindParentFadeNode(BSFadeNode* node /* src: GUESS (medium) */) {
    SKD_FN(1414e70b0);
    BSFadeNode* result;  // src: GUESS (medium)
    if (node != 0) {
        do {
            // vslot 5 is AsFadeNode in BSFadeNode_vtbl; the parent pointer lives at +0x30
            result = node->AsFadeNode();
            if (result == 0)
                node = (BSFadeNode*)node->parent;
            else
                node = 0;  // src: GUESS (low)
        } while (node != 0);
        return result;
    }
    return nullptr;
}

// sub_1414e5990  name: BSFadeNode::Create  // src: GUESS (confidence: medium) (size 0x158 create fn, NiNode ctor, sets BSFadeNode vptr)
// sub_1414e5990 -- BSFadeNode create fn (size 0x158): NiNode ctor(0), vptr, BSFadeNode-specific init.
// Modelled as a class-scope MemoryManager operator new + user ctor (null-checked) so the -2 EH frame /
// allocator spill of retail is reproduced.
// static
void* BSFadeNode::Create() {
    SKD_FN(1414e5990);
    return new Node_1414e5990();
}

// sub_1414e6a10  name: BSFadeNode::SetLODMultType  // src: FO4_PDB (BSFadeNode::SetLODMultType; confidence: medium; stands at the same place in 1 paired function; size 2.0)
void BSFadeNode::SetLODMultType(char* b) {
    SKD_FN(1414e6a10);
    char* a = (char*)this;
    *(unsigned char*)(a + 0x153) &= 0xf0u;
    *(unsigned char*)(a + 0x153) |= (unsigned char)((unsigned char)(unsigned long long)(b) & 0xfu);
    return;
}
