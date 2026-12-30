// BSNiNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNiNode.h
#include "types/NiRefObject.h"
#include "types/NiTimeController.h"
#include "types/NiCollisionObject.h"
#include "types/MemoryManager.h"
#include "types/NiNode.h"
#include "types/BSNiNode.h"
#include "types/NiObject.h"
#include "types/NiObjectNET.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names
struct Node;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiNode_Ctor(NiNode* self, unsigned short n);  // 140ee1940
extern "C" void NiNode_dtor_e19d0(struct Node* self);  // 140ee19d0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a739d8[];
namespace {
struct Node_141005070;
struct Obj;
}
extern "C" char vtbl_141a739d8[];
extern "C" char DAT_14331d828[];
extern "C" char DAT_14331dd58[];
extern "C" void NiObjectNET_SetName(char* a, void* b);  // 140eeac80
extern "C" void NiTimeController_SetTarget(char* self, NiObjectNET* target);  // 140ef8370
extern "C" long long sub_141007a20(NiObject* self, char value);
namespace {

struct RefObj {
    void** vt;
    volatile long rc;
};

struct PtrGuard {
    RefObj* p;
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        RefObj* c = p;
        if (c && _InterlockedExchangeAdd(&c->rc, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
};

struct BaseNode {
    __forceinline BaseNode() {
        NiNode_Ctor((NiNode*)this, 0);
    }
    __forceinline ~BaseNode() {
        NiNode_dtor_e19d0((Node*)this);
    }
};

struct BSNiNodeWrap : BaseNode {
    __forceinline BSNiNodeWrap(char* src /* src: GUESS (high) */, bool checkRtti /* src: GUESS (medium) */) {
        char* self = (char*)this;  // src: GUESS (high) renamed from a1
        *(void**)self = vtbl_141a739d8;
        char* parent = *(char**)(src + 0x30);  // NiNode::parent (0x30) (src: GUESS (low))
        NiObjectNET_SetName(self, src + 0x10);
        if (checkRtti) {
            if (*(void**)(src + 0x18) != nullptr) {
                goto attach_as_child;
            }
            void** rtti = (void**)(((void*** (*)(char*))(*(const NiObject_vtbl**)src)->GetRTTI)(src));  // class: GUESS (confidence: medium) (read, not recorded)
            while (rtti) {
                if ((char*)rtti == NiBillboardNode_ms_RTTI) {
                    goto attach_as_child;
                }
                rtti = (void**)rtti[1];
            }
        }

        {
            char* controller = *(char**)(src + 0x18);  // src: GUESS (medium) controllers list
            if (controller) {
                char* nextController;  // src: GUESS (medium) list successor
                do {
                    nextController = *(char**)(controller + 0x40);
                    void** rtti = (void**)(((void*** (*)(char*))(*(const NiObject_vtbl**)controller)->GetRTTI)(controller));  // class: GUESS (confidence: medium) (read, not recorded)
                    if (rtti) {
                        while ((char*)rtti != NiControllerManager_ms_RTTI) {
                            rtti = (void**)rtti[1];
                            if (!rtti) {
                                goto set_target;
                            }
                        }
                        NiTimeController_SetTarget(controller, (NiObjectNET*)self);
                    } else {
                    set_target:
                        ((void (*)(char*, char*))(*(const NiTimeController_vtbl**)controller)->SetTarget)(controller, self);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                    controller = nextController;
                } while (nextController);
            }

            RefObj* srcCollisionRef = *(RefObj**)(src + 0x40);  // src: GUESS (medium) collisionObject ref
            RefObj* selfCollisionRef = *(RefObj**)(self + 0x40);  // src: GUESS (medium) previous collisionObject ref
            if (selfCollisionRef != srcCollisionRef) {
                if (srcCollisionRef) {
                    _InterlockedIncrement(&srcCollisionRef->rc);
                }
                *(RefObj**)(self + 0x40) = srcCollisionRef;
                if (selfCollisionRef && _InterlockedExchangeAdd(&selfCollisionRef->rc, -1) == 1) {
                    ((NiRefObject*)selfCollisionRef)->DeleteThis();
                }
            }
            char* selfCollision = *(char**)(self + 0x40);  // src: GUESS (medium) collision object of self
            if (selfCollision && *(char**)(selfCollision + 0x10) != self) {
                ((void (*)(char*, char*))(*(const NiCollisionObject_vtbl**)selfCollision)->SetSceneGraphObject)(selfCollision, self);  // class: GUESS (confidence: medium) (read, not recorded)
            }

            RefObj* srcCollisionOwned = *(RefObj**)(src + 0x40);  // src: GUESS (medium) collision ref being released
            if (srcCollisionOwned) {
                *(RefObj**)(src + 0x40) = nullptr;
                if (_InterlockedExchangeAdd(&srcCollisionOwned->rc, -1) == 1) {
                    ((NiRefObject*)srcCollisionOwned)->DeleteThis();
                }
            }
            char* srcCollision = *(char**)(src + 0x40);  // src: GUESS (medium) collision object of src
            if (srcCollision && *(char**)(srcCollision + 0x10) != src) {
                ((void (*)(char*, char*))(*(const NiCollisionObject_vtbl**)srcCollision)->SetSceneGraphObject)(srcCollision, src);  // class: GUESS (confidence: medium) (read, not recorded)
            }

            for (unsigned int i = 0; i < *(uint16_t*)(src + 0x122); ++i) {
                Obj* child = (*(Obj***)(src + 0x118))[i];
                if (child) {
                    ((NiNode*)self)->ParseNameForValue(child, true);
                }
            }

            *(uint32_t*)(self + 0x6C) = *(uint32_t*)(src + 0x6C);
            *(uint32_t*)(self + 0x70) = *(uint32_t*)(src + 0x70);
            *(uint32_t*)(self + 0x74) = *(uint32_t*)(src + 0x74);
            *(__m128*)(self + 0x48) = *(__m128*)(src + 0x48);
            *(__m128*)(self + 0x58) = *(__m128*)(src + 0x58);
            *(uint32_t*)(self + 0x68) = *(uint32_t*)(src + 0x68);
            *(float*)(self + 0x78) = fabsf(*(float*)(src + 0x78));

            ((NiObjectNET*)self)->MoveExtraDataFrom((NiObjectNET*)src);

            if (parent) {
                PtrGuard sp;
                ((void (*)(char*, char*, RefObj**))((const NiNode_vtbl*)(*(char**)parent))->DetachChild1)(parent, src, &sp.p);  // class: GUESS (confidence: medium) (read, not recorded)
            }

            sub_141007a20((NiObject*)self, 0);
            goto finish;
        }

    attach_as_child: {
        const char* name = *(const char**)(src + 0x10);
        size_t len = 0;
        if (name) {
            len = -1;
            do {
                ++len;
            } while (name[len] != '\0');
        }
        size_t allocSize = len + 5;
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        char* buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);
        if (name) {
            strcpy_s(buf, allocSize, name);
        }
        strcat_s(buf, allocSize, "Anim");
        ((NiNode*)self)->ParseNameForValue(src, true);
    }

    finish:
        if (parent) {
            ((void (*)(char*, char*, bool))(*(const NiNode_vtbl**)parent)->AttachChild)(parent, self, true);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        ((NiNode*)self)->NiNode::UpdateWorldBound();
    }
};

}
extern "C" void NiNode_dtor_e19d0(Node* self);  // 140ee19d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
// Struct_141005390_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141005390_self {
    unsigned char _pad_0[0x10];
    void* existing;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141005390_self) == 0x18, "Struct_141005390_self layout");
}
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t n, const char* src);
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t n, const char* src);
extern "C" void NiNode_CopyMembers(void*, void*, void*);  // 140ee14a0

// sub_141004f80  name: BSNiNode::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_141004f80: lazily allocate a 0x128-byte BSNiNode, run sub_140ee14a0, then call vfunc +0x178 and return the node.
NiObject* BSNiNode::CreateClone(void* cloning) {
    SKD_FN(141004f80);
    BSNiNode* node;  // src: GUESS (medium)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSNiNode* alloc = (BSNiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, false);  // src: GUESS (medium)
        node = alloc;
        if (alloc) {
            alloc->Ctor(0);
            *(void**)node = BSNiNode_vftable;
        } else {
            node = 0;
        }
        this->CopyMembers(node, (NiCloningProcess*)cloning);  // src: GUESS (low)
        node->UpdateWorldBound();
    } catch (...) {
        throw;
    }
    return node;  // src: GUESS (low)
}

// sub_141005040  name: BSNiNode::BSNiNode  // src: FO4_PDB (BSNiNode::BSNiNode, grow rv6 G1)
// sub_141005040: base-init then set vtable to BSNiNode-like vtbl (DAT_141a739d8).
BSNiNode* BSNiNode::Construct_141005040() {
    SKD_FN(141005040);
    // NiNode::Ctor (base init), then install the vtable pointer in the first slot
    this->Ctor(0);  // src: GUESS (low)
    *((void**)this) = BSNiNode_vftable;
    return this;  // src: GUESS (low)
}

// sub_141005070  name: BSNiNode::BSNiNode  // src: FO4_PDB (order: between 141005040 and 141005450; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 721, here 762)
// sub_141005070: BSNiNode constructor converting/adopting an existing NiNode
BSNiNode* BSNiNode::Construct_141005070(char* src /* src: GUESS (high) */, bool checkRtti /* src: GUESS (medium) */) {
    SKD_FN(141005070);
    __assume(this != nullptr);
    new ((char*)this) BSNiNodeWrap(src, checkRtti);
    return this;
}

// sub_141005450  name: BSNiNode::~BSNiNode  // src: COMMONLIB (vtable slot 0x0: ~BSNiNode() override)
// Node vtable store, base dtor call, conditional sized delete (size 0x128) when flag bit 0 is set.
BSNiNode* BSNiNode::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141005450);
    // Install the Node vtable before the base dtor runs.
    *(void**)this = BSNiNode_vftable;
    NiNode_dtor_e19d0((Node*)this);
    // Bit 0 of flags means the object was heap-allocated and must be freed with its size.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x128u);
    return this;
}

// sub_141005390  name: BSNiNode::SetNewName  // src: FO4_PDB (?SetNewName@BSNiNode@@KAXPEAVNiNode@@PEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 7.1)
// Builds a new heap string = (*(char**)(a1+0x10)) ++ a2 via MM alloc; tail-calls strcat_s.
// static
int BSNiNode::SetNewName(void* self__p, const char* suffix /* src: GUESS (medium) */) {
    SKD_FN(141005390);
    Struct_141005390_self* self /* src: GUESS (medium) */ = (Struct_141005390_self*)self__p;
    const char* existing = (const char*)self->existing;  // src: GUESS (medium) string stored at +0x10
    unsigned long long suffixLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high) strlen(suffix) counter
    unsigned long long existingLen;  // src: GUESS (high) strlen(existing) counter
    if (existing) {
        existingLen = 0xFFFFFFFFFFFFFFFFull;
        do
            ++existingLen;
        while (existing[existingLen]);
    } else {
        existingLen = 0;
    }
    do
        ++suffixLen;
    while (suffix[suffixLen]);
    size_t bufSize = suffixLen + existingLen + 1;  // src: GUESS (medium) combined length plus terminator
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    char* buf = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, bufSize, 0, 0);  // src: GUESS (medium) new heap string from MemoryManager
    char* out = buf;  // src: GUESS (medium) alias of the new buffer
    if (existing)
        strcpy_s(buf, bufSize, existing);
    return strcat_s(out, bufSize, suffix);
}

// sub_141005030  name: BSNiNode::CopyMembers  // src: FO4_PDB (BSNiNode::CopyMembers; confidence: high; stands at the same place in 6 paired functions; size 1.0)
void BSNiNode::CopyMembers_141005030(void* b, void* c) {
    SKD_FN(141005030);
    void* a = (void*)this;
    NiNode_CopyMembers(a, b, c);
}
