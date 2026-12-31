// NiNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiNode.cpp.
#include "types/BSLightingShaderMaterialBase.h"
#include "engine_slots.h"
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include "types/BSGeometry.h"
#include "types/bhkCollisionObject.h"
#include "types/Struct_1401eeb10.h"
#include "types/BSMapBase.h"
#include "types/BSShaderProperty.h"
#include <intrin.h>
#include "types/NiNode.h"
#include <new>
#include "types/NiAVObject.h"
#include <stddef.h>
#include "skd_ints.h"
#include "mem_alloc_tag_sized_delete_nif.h"
#include "global_names.h"  // global names

namespace {
// Struct_o_o_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_o_o_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1401ee0e0_newResource: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ee0e0_newResource {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ee0e0_newResource) == 0xC, "Struct_1401ee0e0_newResource layout");
}

namespace {
// Struct_1401ee0e0_oldResource: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ee0e0_oldResource {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401ee0e0_oldResource) == 0x10, "Struct_1401ee0e0_oldResource layout");
}

namespace {
// Struct_1401ee0e0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401ee0e0_node {
    unsigned char _pad_0[0xF4];
    unsigned int nodeFlags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x30];
    char* shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ee0e0_node) == 0x130, "Struct_1401ee0e0_node layout");
}

namespace {
// Struct_1401ee0e0_map: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401ee0e0_map {
    unsigned char _pad_0[0x18];
    int entryCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ee0e0_map) == 0x1C, "Struct_1401ee0e0_map layout");
}

namespace {
// Struct_140ee1d60_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee1d60_p {
    unsigned char _pad_0[0x30];
    long long unk30;                    // 30
    int parentIndex;                          // 38  src: GUESS (low) (field of NiAVObject)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140ee1d60_p) == 0x40, "Struct_140ee1d60_p layout");
}

namespace {
struct Struct_1402757e0_q;
}

// Opaque_1402757e0_asNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402757e0_asNode;

// Opaque_1402757e0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402757e0_result;

// Opaque_1415199b0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415199b0_entry;

// Opaque_1415199b0_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415199b0_first;

// Opaque_1415199b0_tag: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415199b0_tag;

// Opaque_141519a90_rtti: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141519a90_rtti;

namespace {
// Struct_1402757e0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402757e0_q {
    unsigned char _pad_0[0x8];
    Struct_1402757e0_q* parentRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402757e0_q) == 0x10, "Struct_1402757e0_q layout");
}

namespace {
// Struct_1415199b0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415199b0_candidate {
    void* unk00;  // 00
    unsigned char _pad_8[0x120];
    Struct_1415199b0_candidate* unk128;  // 128
};
static_assert(sizeof(Struct_1415199b0_candidate) == 0x130, "Struct_1415199b0_candidate layout");
}

namespace {
// Struct_1415199b0_node1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415199b0_node1 {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1415199b0_node1) == 0x128, "Struct_1415199b0_node1 layout");
}

namespace {
// Struct_1401ee0e0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ee0e0_bucket {
    Struct_1401ee0e0_bucket* next;     // 00  src: GUESS (medium)
    unsigned int key;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long entryData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401ee0e0_bucket) == 0x18, "Struct_1401ee0e0_bucket layout");
}

namespace {
// Struct_1401ee0e0_bucketHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ee0e0_bucketHead {
    unsigned long long next;           // 00  src: GUESS (medium)
    unsigned int key;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401ee0e0_bucketHead) == 0x10, "Struct_1401ee0e0_bucketHead layout");
}

namespace {
// Struct_1401ee0e0_material: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ee0e0_material {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    int unk30;  // 30
    unsigned char _pad_34[0x44];
    void* resource;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ee0e0_material) == 0x80, "Struct_1401ee0e0_material layout");
}
extern "C" void* GetGlobal_2dd70();  // 14032dd70
extern "C" char* BGSTextureSet_CreateShaderTextureSet(void*);  // 14032d720
extern "C" void BSLightingShaderProperty_LoadTextureSet(BSShaderProperty*, int);  // 141519980
extern "C" void BSLightingShaderProperty_MakeValidForRendering(BSShaderProperty*, void*);  // 141519430
extern "C" void BSLightingShaderProperty_UpdateMaterialFromShaderFlags(BSShaderProperty*, void*);  // 1415195d0
extern "C" char DAT_1433d49d8[];
extern "C" char DAT_1433d4a10[];
namespace {
typedef char* (*VF0)(void*);
typedef unsigned (*Hash)(void*, unsigned);
typedef bool (*Eq)(void*, unsigned, unsigned);
typedef void (*Op)(void*, void*);
}
extern "C" bool SwapTexturesRecurse_ee0e0(NiNode* node, char* map, unsigned* cursor);  // 1401ee0e0
extern "C" char DAT_14331c660[];
namespace {
struct RelPtr {
    char* o;
    RelPtr(char* p) : o(p) {
        if (o) _InterlockedIncrement((volatile long*)&((Struct_o_o_2*)o)->unk08[0]);
    }
    ~RelPtr() {
        if (o && _InterlockedExchangeAdd((volatile long*)&((Struct_o_o_2*)o)->unk08[0], -1) == 1)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: high) (read, not recorded)
    }
};
}
extern "C" void NiAVObject_ctor(void*);  // 140ee10b0
extern "C" void NiAVObject_dtor_e0890(void*);  // 140ee0890
extern "C" void* NiTNewInterface_NiPointer_NiAVObject_Allocate(unsigned);  // 140ee3470
extern "C" void NiTObjectArray_NiPointer_NiAVObject_delete(void*, unsigned);  // 140ee32a0
extern "C" char vtbl_141a46540[];
extern "C" char vtbl_141a46520[];
extern "C" char vtbl_141a46530[];
namespace {
struct Arr {
    void* vt;
    void* data;
    unsigned short cap, num;
    unsigned f14;
    __forceinline Arr(unsigned short n) {
        vt = vtbl_141a46520;
        cap = n;
        f14 = 0x10000;
        num = 0;
        void* p = 0;
        if (n != 0) p = NiTNewInterface_NiPointer_NiAVObject_Allocate(n);
        data = p;
        vt = vtbl_141a46530;
    }
    __forceinline ~Arr() { NiTObjectArray_NiPointer_NiAVObject_delete(this, 0); }
};
struct Base {
    void* vt;
    char pad[0x108];
    __forceinline Base(void* v) {
        NiAVObject_ctor(this);
        vt = v;
    }
    __forceinline ~Base() { NiAVObject_dtor_e0890(this); }  // NiAVObject dtor body (reached from NiNode dtor)
};
struct Node : Base {
    Arr arr;  // +0x110
    __forceinline Node(unsigned short n) : Base(vtbl_141a46540), arr(n) {}
};
}
extern "C" void NiAVObject_AttachParent(void* child, void* parent);  // 140ee0ef0
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetSize(void* arr, unsigned newSize);  // 1402d6180
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetAt(void* arr, unsigned idx, void* refSlot);  // 140ee3840
namespace {
struct Obj {
    void* vt;
    volatile long rc;
    unsigned char _pad_C[0x24];
    long long unk30;                    // 30
    int unk38;                          // 38
};
__forceinline void relObj(Obj* o) {
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1) ((NiRefObject*)o)->DeleteThis();
}
struct Ref {
    Obj* p;
    Ref() {}
    explicit Ref(Obj* o) : p(o) {
        if (o) _InterlockedIncrement(&o->rc);
    }
    ~Ref() {
        if (p) relObj(p);
    }
};
}
extern "C" void NiTArray_NiPointer_NiTNewInterface_RemoveAt(void* arr, void* outRef, unsigned idx);  // 140ee3760
namespace {
struct Obj_140ee1d60 {
    void* vt;
    volatile int rc;
};
__forceinline void relObj_140ee1d60(Obj_140ee1d60* o) {
    if (_InterlockedExchangeAdd((volatile long*)&o->rc, -1) == 1) ((NiRefObject*)o)->DeleteThis();
}
struct Ref_140ee1d60 {
    Obj_140ee1d60* p;
    Ref_140ee1d60() {}
    explicit Ref_140ee1d60(Obj_140ee1d60* o) : p(o) {
        if (o) _InterlockedIncrement((volatile long*)&o->rc);
    }
    ~Ref_140ee1d60() {
        if (p) relObj_140ee1d60(p);
    }
};
}
extern "C" void* BSLightingShaderProperty_FindPerPixelLighting_Recurse(char* self);  // 141519a90
namespace {
typedef void* (*VFn0)(void*);
inline void** vtab(void* o) { return *(void***)o; }
}
struct NiAVObject;
// 140ee0890
namespace {
struct AVBase {
    void* vptr;
    char body[0x108];
    AVBase() { ((NiAVObject * (*)(void*)) NiAVObject_ctor)(this); }
    ~AVBase() { NiAVObject_dtor_e0890(this); }
};
struct NodeMid : AVBase {
    NodeMid() { vptr = vtbl_141a46540; }
};
struct Children {
    void* vptr;                         // +0x110
    void* data;                         // +0x118
    unsigned count;                     // +0x120
    unsigned capacity;                  // +0x124
    Children() {
        count = 0;
        capacity = 0x10000;
        data = 0;
        vptr = vtbl_141a46530;
    }
};
struct NiNodeObj : NodeMid {
    Children kids;
    static void* operator new(size_t) { return MMAlloc(0x128); }
    static void operator delete(void*) noexcept {}
    NiNodeObj() {}
};
}

// sub_1401ee0e0  name: `anonymous namespace'::SwapTexturesRecurse  // src: LE_MAP (?SwapTexturesRecurse@?A0xd7bbe57c@@YA_NPAVNiAVObject@@AAV?$BSScrapMap@HPAUTEX_SWAP@@@@AAH@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 5.3)
// sub_1401ee0e0 -- recursive scan over a scene subtree against a keyed hash map (a2, vtable interface:
// +8 bucket-of-key, +0x10 key-equals, +0x20 free-entry, +0x30 destroy-entry; buckets at +0x10, count +0x18).
// For a leaf, look up the entry at the running cursor *a3; mark the owner (+0xf4 |= 1) or rewire a
// proxy object's resource, then erase the entry and return true when the map becomes empty.
bool NiNode::SwapTexturesRecurse(char* map__p /* src: GUESS (medium) */, unsigned* cursor /* src: GUESS (medium) */) {
    BSMapBase* map = (BSMapBase*)map__p;
    SKD_FN(1401ee0e0);
    NiNode* node /* src: GUESS (medium) */ = this;
    if (!node) return false;
    Struct_1415199b0_node1* childHost = (Struct_1415199b0_node1*)(char*)node->AsNode();  // src: GUESS (medium) -- node's child-array holder
    if (childHost) {
        unsigned childCount = childHost->childCount;  // src: GUESS (medium) -- child count
        unsigned childIndex = 0;  // src: GUESS (medium) -- loop counter
        if (!childCount) return false;
        for (long long offset = 0;; offset += 8) {  // src: GUESS (medium) -- byte offset into child array
            NiNode* child = (NiNode*)(*(char**)(offset + (char*)childHost->unk118));  // src: GUESS (medium) -- child node
            if (child) {
                if (::SwapTexturesRecurse_ee0e0(child, (char*)map, cursor)) return true;
            }
            if (++childIndex >= childCount) return false;
        }
    }
    if (!(char*)node->AsGeometry()) return false;
    unsigned key = *cursor;  // src: GUESS (medium) -- key read from cursor
    void** mapVtbl = *(void***)map;  // src: GUESS (high) -- map interface vtable
    Struct_1401ee0e0_bucket* bucket = (Struct_1401ee0e0_bucket*)((unsigned long long**)map->buckets)[((unsigned int (*)(void*, unsigned int))((BSMapBase_vtbl*)mapVtbl)->KeyToHashIndex)(map, key)];  // src: GUESS (medium) -- bucket head; class: RECORDED (receiver seen in the original game)
    if (!bucket) goto L13;
    while (!((bool (*)(void*, unsigned int, unsigned int))(*(BSMapBase_vtbl**)map)->IsKeysEqual)(map, key, bucket->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
        bucket = bucket->next;
        if (!bucket) goto L13;
    }
    {
        u64* entryData = (u64*)bucket->entryData;  // src: GUESS (medium) -- entry payload
        if (!entryData) goto L13;
        if (*entryData == (unsigned long long)GetGlobal_2dd70()) {
            node->flags |= 1;  // mark owner
        } else {
            BSShaderProperty* proxy = (BSShaderProperty*)((Struct_1401ee0e0_node*)node)->shaderProperty;  // src: GUESS (medium) -- proxy object
            if (proxy && ((char*)proxy->GetRTTI() == BSLightingShaderProperty_ms_RTTI || (char*)proxy->GetRTTI() == BSGrassShaderProperty_ms_RTTI)) {
                Struct_1401ee0e0_newResource* newResource = (Struct_1401ee0e0_newResource*)BGSTextureSet_CreateShaderTextureSet((void*)(*entryData));  // src: GUESS (medium) -- resource to bind
                Struct_1401ee0e0_material* material = (Struct_1401ee0e0_material*)*(char**)&proxy->material;  // src: GUESS (medium) -- proxy material
                if (!material->unk30) {
                    proxy->SetMaterial((BSShaderMaterial*)material, true);  // BSShaderProperty::SetMaterial
                    material = (Struct_1401ee0e0_material*)*(char**)&proxy->material;
                }
                Struct_1401ee0e0_oldResource* oldResource = (Struct_1401ee0e0_oldResource*)material->resource;  // src: GUESS (medium) -- currently bound resource
                if ((char*)oldResource != (char*)newResource) {
                    if (newResource) _InterlockedIncrement((volatile long*)&newResource->refCount);
                    material->resource = newResource;
                    if (oldResource && _InterlockedExchangeAdd((volatile long*)&oldResource->refCount, -1) == 1)
                        ((NiRefObject*)oldResource)->DeleteThis();
                }
                ((BSLightingShaderMaterialBase*)material)->ClearTextures();
                BSLightingShaderProperty_LoadTextureSet(proxy, 0);
                BSLightingShaderProperty_MakeValidForRendering(proxy, (char*)node->AsGeometry());
                BSLightingShaderProperty_UpdateMaterialFromShaderFlags(proxy, (char*)node->AsGeometry());
            }
        }
    }
    {
        unsigned removeKey = *cursor;  // src: GUESS (medium) -- key of entry to erase
        unsigned long long bucketOffset = 8ull * ((unsigned int (*)(void*, unsigned int))(*(BSMapBase_vtbl**)map)->KeyToHashIndex)(map, removeKey);  // src: GUESS (medium) -- byte offset of bucket; class: RECORDED (receiver seen in the original game)
        Struct_1401ee0e0_bucketHead* bucketHead = (Struct_1401ee0e0_bucketHead*)*(unsigned long long**)(bucketOffset + (char*)map->buckets);  // src: GUESS (medium) -- bucket chain head
        if (bucketHead) {
            unsigned long long* erased;  // src: GUESS (medium) -- entry being removed
            if (((bool (*)(void*, unsigned int, unsigned int))(*(BSMapBase_vtbl**)map)->IsKeysEqual)(map, removeKey, bucketHead->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
                *(unsigned long long*)(bucketOffset + (char*)map->buckets) = bucketHead->next;
                ((void (*)(void*, void*))(*(BSMapBase_vtbl**)map)->ClearValue)(map, bucketHead);  // class: RECORDED (receiver seen in the original game)
                erased = (unsigned long long*)bucketHead;
            } else {
                Struct_1401ee0e0_bucketHead* next = (Struct_1401ee0e0_bucketHead*)bucketHead->next;  // src: GUESS (medium) -- next in chain
                if (!next) goto L39;
                for (;;) {
                    bool eq = ((bool (*)(void*, unsigned int, unsigned int))(*(BSMapBase_vtbl**)map)->IsKeysEqual)(map, removeKey, next->key);  // src: GUESS (medium) -- key match; class: GUESS (confidence: medium) (read, not recorded)
                    Struct_1401ee0e0_bucketHead* nextNext = (Struct_1401ee0e0_bucketHead*)next->next;  // src: GUESS (medium) -- chain successor
                    if (eq) {
                        bucketHead->next = (unsigned long long)nextNext;
                        ((void (*)(void*, void*))(*(BSMapBase_vtbl**)map)->ClearValue)(map, next);  // class: RECORDED (receiver seen in the original game)
                        erased = (unsigned long long*)next;
                        break;
                    }
                    bucketHead = next;
                    next = (Struct_1401ee0e0_bucketHead*)next->next;
                    if (!nextNext) goto L39;
                }
            }
            ((void (*)(void*, void*))(*(BSMapBase_vtbl**)map)->DeleteItem)(map, erased);  // class: RECORDED (receiver seen in the original game)
            --((Struct_1401ee0e0_map*)map)->entryCount;
        }
    }
L39:
    if (((Struct_1401ee0e0_map*)map)->entryCount) goto L13;
    return true;
L13:
    ++*cursor;
    return false;
}

// sub_1402757e0  name: FindLight  // src: LE_MAP (?FindLight@@YAPAVNiLight@@PAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402757e0 -- depth-first search of child nodes for one whose type chain includes a specific descriptor
void* NiNode::FindChildOfTypeRecursive() {
    SKD_FN(1402757e0);
    Opaque_1402757e0_result* result = 0;  // src: GUESS (medium) (value returned from the recursive child search)
    if (!this) return 0;
    unsigned i = 0;  // src: GUESS (medium) (child index)
    if (0 < this->children.freeIdx) {
        do {
            RelPtr c(((char*)this->children.data[i]));  // src: GUESS (medium) (ref-counted child pointer)
            if (c.o) {
                Opaque_1402757e0_asNode* asNode = (Opaque_1402757e0_asNode*)((NiObject*)c.o)->AsNode();  // src: GUESS (medium) (non-null when the child is a this)
                if (asNode) {
                    result = (Opaque_1402757e0_result*)((NiNode*)c.o)->FindChildOfTypeRecursive();  // recurse into child this
                } else {
                    for (Struct_1402757e0_q* q = (Struct_1402757e0_q*)((NiObject*)c.o)->GetRTTI(); q; q = q->parentRtti) {  // src: GUESS (low) (walks RTTI parent chain)
                        if ((char*)q == NiLight_ms_RTTI) return c.o;
                    }
                }
            }
            ++i;
        } while (i < this->children.freeIdx);
    }
    return result;
}

// sub_140ee1940  name: NiNode::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ee1940 -- NiNode(ushort capacity) ctor: base ctor sub_140ee10b0(this); vtbl NiNode (141a46540);
// children array NiTObjectArray<NiPointer<NiAVObject>> at +0x110 {vtbl; data; ushort cap; ushort num=0; dword 0x10000}:
// built as NiTArray (vtbl 141a46520), data = cap ? sub_140ee3470(cap) : 0, then re-stamped as NiTObjectArray (141a46530).
// The array member has a dtor (sub_140ee32a0 = NiTObjectArray scalar-deleting dtor) -> EH frame.
NiNode* NiNode::Ctor(unsigned short n) {
    SKD_FN(140ee1940);
    Node* self = (Node*)this;
    new (self) Node(n);
    return (NiNode*)self;
}

// sub_140ee1b00  name: NiNode::AttachChild  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x35 of NiNode; the name our header has for it from CommonLib)
// sub_140ee1b00 -- NiNode::AttachChild(NiAVObject* child, bool firstAvail). Takes a ref on child, sets its parent
// (sub_140ee0ef0). If firstAvail: scan the child array (+0x118, ushort count +0x122) for the first empty slot and fill
// it in place (ref++, ++used count at +0x124); if none, append via grow (sub_1402d6180 when count >= cap(+0x120),
// newSize = count + growBy(+0x126)) + sub_140ee3840 (SetAt). If !firstAvail: always append. The resulting index is
// stored to child->+0x38.
void NiNode::ParseNameForValue(void* child__p, bool firstAvail /* src: GUESS (high) */) {
    SKD_FN(140ee1b00);
    Obj* child /* src: GUESS (high) */ = (Obj*)child__p;
    if (!child) return;
    Ref outer(child);  // keeps child alive across the call
    NiAVObject_AttachParent(child, this);
    unsigned idx;  // src: GUESS (medium) slot index the child ends up in
    if (firstAvail) {
        Ref tmp(child);
        unsigned short i = 0;  // src: GUESS (medium) scan cursor over child array
        unsigned short n = this->children.freeIdx;
        bool placed = false;  // src: GUESS (medium) set once an empty slot is filled
        if (n) {
            Struct_1401eeb10* data = (Struct_1401eeb10*)this->children.data;
            while (i < n) {
                Obj** slot = (Obj**)data + i;  // src: GUESS (medium) candidate slot in the scan
                Obj* old = *slot;
                if (!old) {
                    if (old != child) {
                        _InterlockedIncrement(&child->rc);
                        *slot = child;
                        if (old) relObj(old);
                    }
                    ++this->children.size;
                    idx = i;
                    placed = true;
                    break;
                }
                ++i;
            }
        }
        if (!placed) {
            idx = n;
            if (idx >= this->children.capacity) NiTArray_NiPointer_NiTNewInterface_SetSize(&this->children, idx + this->children.growthSize);
            NiTArray_NiPointer_NiTNewInterface_SetAt(&this->children, idx, &tmp.p);
        }
    } else {
        Ref tmp(child);
        idx = this->children.freeIdx;
        if (idx >= this->children.capacity) NiTArray_NiPointer_NiTNewInterface_SetSize(&this->children, idx + this->children.growthSize);
        NiTArray_NiPointer_NiTNewInterface_SetAt(&this->children, idx, &tmp.p);
    }
    ((NiAVObject*)child)->parentIndex = idx;
}

// sub_140ee1d60  name: NiNode::DetachChild  // src: LE_MAP (?DetachChild@NiNode@@UAEXPAVNiAVObject@@AAV?$NiPointer@VNiAVObject@@@@@Z in nimain:NiNode.obj, pair by grow_G1; the FO4 pair, by grow_G1+G3, has the same name; CommonLib: NiNode::DetachChild1)
long long NiNode::DetachChild1(NiAVObject* child, void* childOut__p) {
    SKD_FN(140ee1d60);
    Obj_140ee1d60** childOut /* src: GUESS (medium) */ = (Obj_140ee1d60**)childOut__p;
    unsigned idx = child ? child->parentIndex : 0xFFFFFFFFu;  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu)  // DetachChildAt1(idx, out): retail leaves childOut in r8 for the tail call
        return ((long long (*)(char*, unsigned, Obj_140ee1d60**))(*(const NiNode_vtbl**)(this))->DetachChildAt1)((char*)this, idx, childOut);
    for (unsigned i = 0; i < this->children.freeIdx; ++i) {  // src: GUESS (high)
        Ref_140ee1d60 cur(((Obj_140ee1d60*)this->children.data[i]));  // src: GUESS (medium)
        if (cur.p && cur.p == (Obj_140ee1d60*)child) {  // an empty slot is no match for a null child
            ((Struct_140ee1d60_p*)cur.p)->unk30 = 0;
            ((Struct_140ee1d60_p*)cur.p)->parentIndex = -1;
            {
                Ref_140ee1d60 removed;  // src: GUESS (medium)
                NiTArray_NiPointer_NiTNewInterface_RemoveAt(&this->children, &removed.p, i);
            }
            Obj_140ee1d60* old = *childOut;  // src: GUESS (medium)
            if (old != cur.p) {
                _InterlockedIncrement((volatile long*)&cur.p->rc);
                *childOut = cur.p;
                if (old) relObj_140ee1d60(old);
            }
            return 0;
        }
    }
    Obj_140ee1d60* old = *childOut;  // src: GUESS (medium)
    if (old) {
        *childOut = 0;
        relObj_140ee1d60(old);
    }
    return 0;
}

// sub_140ee1f20  name: NiNode::DetachChildAt  // src: LE_MAP (?DetachChildAt@NiNode@@UAEXIAAV?$NiPointer@VNiAVObject@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiNode::DetachChildAt1)
// sub_140ee1f20 -- NiNode::DetachChildAt(idx, NiPointer& out). Out of range: just clear *out (release old). Otherwise
// take a ref on child[idx], clear its parent link (+0x30) and slot index (+0x38 = -1), erase the slot via
// sub_140ee3760 (which hands back the removed ref, released here), then assign the child into *out (ref-counted).
void NiNode::DetachChildAt1(unsigned idx, void* out__p) {
    SKD_FN(140ee1f20);
    Obj** out = (Obj**)out__p;
    if (idx < this->children.freeIdx) {
        NiAVObject* child = this->children.data[idx];  // src: GUESS (medium) child ref at slot idx
        Ref childRef(((Obj*)child));  // src: GUESS (medium) holds extra ref for the duration of the detach
        if (child) {
            child->parent = nullptr;
            *(int*)&child->parentIndex = -1;
            Ref removed;
            NiTArray_NiPointer_NiTNewInterface_RemoveAt(&this->children, &removed.p, idx);
        }
        Obj* prevOut = *out;  // src: GUESS (medium) previous value of *out, released below
        if (prevOut != (Obj*)child) {
            if (child) _InterlockedIncrement(&*(volatile long*)&child->_refCount);
            *out = (Obj*)child;
            if (prevOut) relObj(prevOut);
        }
    } else {
        Obj* prevOut = *out;  // src: GUESS (medium) previous value of *out, released below
        if (prevOut) {
            *out = 0;
            relObj(prevOut);
        }
    }
}

// sub_141052030  name: NiNode::FindCollisionObject  // src: GUESS (confidence: medium) (recursive child search returning cached collisionObject at +0x40; callers are physics and collision )
// sub_141052030: depth-first search over a child-pointer array (+0x118, count word +0x122).
// Returns the cached node at +0x40 if set; otherwise queries the vtable slot 3 and recurses
// into children until a non-null hit is found.
long long NiNode::FindCollisionObject() {
    SKD_FN(141052030);
    if (!this)
        return 0;
    bhkCollisionObject* r = (bhkCollisionObject*)*(long long*)&this->collisionObject;  // src: GUESS (medium) cached hit at +0x40 [retyped r -> bhkCollisionObject: GUESS (confidence: low), read off the code]
    if (r == 0) {
        // vtbl slot 3 is AsNode; a non-null result means this node is a usable parent
        if (this->AsNode() != 0) {
            unsigned int i = 0;  // src: GUESS (low) child loop index
            while (i < this->children.freeIdx) {
                if (r != 0)
                    break;
                NiNode** kids = (NiNode**)this->children.data;  // src: GUESS (medium) child pointer array [retyped kids -> NiNode: GUESS (confidence: low), read off the code]
                NiNode* c = kids[i];  // src: GUESS (medium) current child pointer
                if (c)
                    r = (bhkCollisionObject*)c->FindCollisionObject();
                ++i;
            }
        }
    }
    return (long long)r;
}

// sub_140ee3090  name: NiNode::CreateClone  // src: LE_MAP (?CreateClone@NiNode@@UAEPAVNiObject@@AAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ee3090: cloned from sub_140ee1860 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140ee3090 -- NiStream create function for "NiNode": under alloc tag 0x3d allocate 0x128 bytes, run the NiAVObject-level
//   ctor chain (sub_140ee10b0), set the NiNode vptr and initialise the children NiTObjectArray at +0x110
//   (vptr = NiTObjectArray<NiPointer<NiAVObject>>, data NULL, size 0, growBy/capacity word 0x10000).  NULL if the allocation fails.
//   Unwind: base dtor sub_140ee0890 once the base is built, sized delete (0x128) of the raw block, tag-scope restore.
void* NiNode::CreateClone_140ee3090() {
    SKD_FN(140ee3090);
    AutoMemContext tag(MC_GB_SYSTEM);  // src: GUESS (medium) (RAII scope for the alloc tag, restored on exit)
    return new NiNodeObj();
}
