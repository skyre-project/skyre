// BSModelDB__DBTraits: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSModelDB__DBTraits.h
#include "types/BSModelDB__DBTraits.h"
#include "types/BSModelDB__BSModelProcessor.h"
#include "types/NiNode.h"
#include "types/IRendererResourceManager.h"
#include "polymorphic_object.h"
#include "types/NiObject.h"
#include "types/BSResourceOpenContext.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
namespace {
// Struct_140fc86e0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc86e0_vtbl {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fc86e0_vtbl) == 0x8, "Struct_140fc86e0_vtbl layout");
}
namespace {
// Struct_140fc86e0_oldOut: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc86e0_oldOut {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_140fc86e0_oldOut) == 0x10, "Struct_140fc86e0_oldOut layout");
}
namespace {
// Struct_140fc86e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc86e0_node {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_140fc86e0_node) == 0xC, "Struct_140fc86e0_node layout");
}
namespace {
// Struct_140fc86e0_outNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc86e0_outNode {
    void* node;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc86e0_outNode) == 0x8, "Struct_140fc86e0_outNode layout");
}
namespace {
struct RCObj;
struct Node;
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" long long BSFixedString_length(char* const* self);
extern "C" unsigned BSResource_OpenFileAtLocation(void* loc, RCObj** pout, bool flag, void* context);
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);
extern "C" void** NiStream_ctor(void** p);
extern "C" void NiStream_dtor_e3be0(void** self);
extern "C" long long* BSResourceNiBinaryStream_ctor_012f0(long long* self, long long* stream, char writeMode, char buffered);
extern "C" void BSResourceNiBinaryStream_dtor_014c0(long long* self);
extern "C" void BSResourceEntryArray_Clear_ca440(char* self);
extern "C" void BSStream_FreeAllObjects(char* self);
extern "C" unsigned char BSStream_Load(char* self, const char* path, void** obj);
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long size);
extern "C" void* vtbl_1417eedc8;
extern "C" void* DAT_1421a3780;
extern "C" void* DAT_14331d7c0;
extern "C" char* DAT_14331f590;
extern "C" unsigned int _tls_index;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct RCObj {
    Struct_140fc86e0_vtbl* vtbl;
    char pad[8];
    volatile long refCount;
};

struct Node {
    void** vtbl;
    volatile long refCount;
    char pad[0x128 - 0x10];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p, 0x128);
    }

    __forceinline Node() {
        NiNode_Ctor(this, 0);
    }
};

struct TagGuard {
    unsigned int* ptr;
    unsigned int oldVal;

    __forceinline TagGuard(char* tlsBase) {
        ptr = (unsigned int*)(tlsBase + 0x768);
        oldVal = *ptr;
        *ptr = 0xD;
    }

    __forceinline ~TagGuard() {
        *ptr = oldVal;
    }
};

struct StreamPtr {
    long long data[7];

    __forceinline StreamPtr(long long* src) {
        BSResourceNiBinaryStream_ctor_012f0(data, src, 1, 0);
    }

    __forceinline ~StreamPtr() {
        BSResourceNiBinaryStream_dtor_014c0(data);
    }
};

struct BSStreamBase {
    void* vtbl;
    char pad_08[0x260 - 0x08];
    void** objects;
    unsigned int pad_268;
    unsigned int count;
    char pad_270[0x620 - 0x270];
    char* field_620;
    void* field_628;

    __forceinline BSStreamBase() {
        NiStream_ctor(&vtbl);
    }

    __forceinline ~BSStreamBase() {
        NiStream_dtor_e3be0(&vtbl);
    }
};

struct BSStream : BSStreamBase {
    __forceinline BSStream() : BSStreamBase() {
        vtbl = &vtbl_1417eedc8;
        field_628 = nullptr;
        field_620 = nullptr;
    }

    __forceinline ~BSStream() {
        vtbl = &vtbl_1417eedc8;
        char* p1 = field_620;
        if (p1) {
            BSResourceEntryArray_Clear_ca440(p1 + 8);
            operator_delete_sized((__int64)p1, 0x30);
        }
        field_620 = nullptr;
        void* p2 = field_628;
        if (p2) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p2)->_refCount, -1) == 1) {
                ((NiRefObject*)p2)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct Ref {
    void** vt;
    volatile long rc;
};
}
namespace {
// Struct_140fc8ac0_tlsBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc8ac0_tlsBlock {
    unsigned char _pad_0[0x9E4];
    char isReleaseForced;  // 9E4  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc8ac0_tlsBlock) == 0x9E5, "Struct_140fc8ac0_tlsBlock layout");
}
namespace {
struct Struct_140fc8ac0_refObj;
}
namespace {
// Struct_140fc8ac0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc8ac0_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140fc8ac0_refObj) == 0x10, "Struct_140fc8ac0_refObj layout");
}
namespace {
// Struct_140fc8ac0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc8ac0_slot {
    Struct_140fc8ac0_refObj* model;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc8ac0_slot) == 0x8, "Struct_140fc8ac0_slot layout");
}

// sub_140fc86e0  name: BSModelDB::DBTraits::Create  // src: LE_MAP (?Create@DBTraits@BSModelDB@@SAXAAV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@PBDABUArgsType@12@AAV?$NiPointer@VNiNode@@@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// BSStream loader and scene node builder for sub_140fc86e0
// static
void BSModelDB__DBTraits::Create(long long* streamSrc /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */, BSResourceOpenContext* ctx /* src: GUESS (medium) */, void* outNode__p, long long extra /* src: GUESS (low) */) {
    SKD_FN(140fc86e0);
    Struct_140fc86e0_outNode* outNode /* src: GUESS (medium) */ = (Struct_140fc86e0_outNode*)outNode__p;
    char* tlsBase = ((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    TagGuard tagGuard(tlsBase);

    StreamPtr streamHolder(streamSrc);
    BSStream stream;

    unsigned int* tlsField = (unsigned int*)(tlsBase + 0x9E0);  // src: GUESS (low)
    unsigned int savedField = *tlsField;  // src: GUESS (low)
    *tlsField = ctx->unk04;

    unsigned char loaded = BSStream_Load((char*)&stream, path, (void**)streamHolder.data);  // src: GUESS (medium)
    if (stream.count == 0) {
        RCObj* rcObj = nullptr;  // src: GUESS (medium)
        if ((unsigned int)BSFixedString_length(&BSModelDB_ErrorObjectName) &&
            !BSResource_OpenFileAtLocation(BSModelDB_ErrorObjectName, &rcObj, false, nullptr)) {
            StreamPtr errorStreamHolder((long long*)&rcObj);
            BSStream_FreeAllObjects((char*)&stream);
            loaded = BSStream_Load((char*)&stream, BSModelDB_ErrorObjectName, (void**)errorStreamHolder.data);
        }
        RCObj* rc = rcObj;  // src: GUESS (medium)
        if (rc) {
            long cur = rc->refCount;  // src: GUESS (medium)
            long prev;  // src: GUESS (medium)
            long next;  // src: GUESS (medium)
            do {
                prev = cur;
                next = cur - 0x1000;
                cur = _InterlockedCompareExchange(&rc->refCount, next, cur);
            } while (cur != prev);
            if ((next & 0xFFFFF000) == 0) {
                ((PolymorphicObject*)rc)->DeletingDtor(1);
            }
        }
    }

    if (loaded) {
        Struct_140fc86e0_node* node = nullptr;  // src: GUESS (medium)
        if (stream.count != 0 && stream.objects[0] != nullptr) {
            NiObject* first = (NiObject*)stream.objects[0];  // src: GUESS (medium)
            node = (Struct_140fc86e0_node*)first->AsNode();
        }

        if (!node) {
            unsigned int idx = 0;  // src: GUESS (medium)
            unsigned int i = 0;  // src: GUESS (medium)
            if (stream.count > 0) {
                do {
                    NiObject* item = (NiObject*)stream.objects[i];  // src: GUESS (medium)
                    if (item &&
                        (item->AsNode() ||
                         item->AsGeometry() ||
                         item->AsNiGeometry())) {
                        if (!node) {
                            node = (Struct_140fc86e0_node*)(new Node());
                        }
                        ((void (*)(void*, unsigned int, void*))(*(const NiNode_vtbl**)node)->SetAt2)(node, idx++, item);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                    ++i;
                } while (i < stream.count);
            }
        }

        if (node) {
            void* oldOut = outNode->node;  // src: GUESS (medium)
            if (oldOut != node) {
                _InterlockedIncrement((volatile long*)&node->_refCount);
                outNode->node = node;
                if (oldOut) {
                    if (_InterlockedExchangeAdd((volatile long*)((Struct_140fc86e0_oldOut*)oldOut)->_refCount, -1) == 1) {
                        ((NiRefObject*)oldOut)->DeleteThis();
                    }
                }
            }

            if (ctx->usesModelProcessor != 0 && BSModelDB_BSModelProcessor_pInstance != nullptr) {
                ((void (*)(void*, char*, const char*, void**, long long))(*(const BSModelDB__BSModelProcessor_vtbl**)BSModelDB_BSModelProcessor_pInstance)->PostCreate)(BSModelDB_BSModelProcessor_pInstance, (char*)ctx, path, (void**)outNode, extra);
            }

            ((void (*)(void*, void*, unsigned char))(*(const IRendererResourceManager_vtbl**)IRendererResourceManager_pInstance)->ApplyMaterials)(IRendererResourceManager_pInstance, node, ctx->unk09);
        }
    }

    *tlsField = savedField;
}

// sub_140fc8a90  name: BSModelDB::DBTraits::Destroy  // src: FO4_PDB (order: between 140fc86a0 and 140fc8e80; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 33, here 41)
// sub_140fc8a90 - release a smart-pointer slot: null the slot, drop one
// reference on the pointee (refcount at +8, lock xadd) and call its virtual
// slot 1 (+8, the delete/destroy hook) when the count reaches zero.
// static
void BSModelDB__DBTraits::Destroy(void* slot__p) {
    SKD_FN(140fc8a90);
    Ref** slot /* src: GUESS (medium) smart-pointer slot being released */ = (Ref**)slot__p;
    Ref* ref = *slot;  // src: GUESS (medium) pointee held by the slot
    if (ref) {
        *slot = 0;
        if (_InterlockedExchangeAdd(&ref->rc, -1) == 1)
            ((NiRefObject*)ref)->DeleteThis();
    }
}

// sub_140fc8ac0  name: BSModelDB::DBTraits::IsReleasable  // src: FO4_PDB (order: between 140fc86a0 and 140fc8e80; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 52, here 52)
// sub_140fc8ac0 - true when the per-thread byte at TLS+0x9e4 is set, or the
// referenced object (*slot) is null, or its refcount (+8) is exactly 1.
// static
bool BSModelDB__DBTraits::IsReleasable(long long, void* slot__p) {
    SKD_FN(140fc8ac0);
    Struct_140fc8ac0_slot* slot /* src: GUESS (medium) (object slot argument) */ = (Struct_140fc8ac0_slot*)slot__p;
    unsigned long idx = (*(long*)&_tls_index);  // src: GUESS (medium) (TLS slot index)
    Struct_140fc8ac0_tlsBlock* tlsBlock = (Struct_140fc8ac0_tlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);  // src: GUESS (medium) (per-thread TLS block)
    if (tlsBlock->isReleaseForced)  // per-thread flag byte
        return true;
    Struct_140fc8ac0_refObj* refObj = slot->model;  // src: GUESS (medium) (object held by slot)
    if (!refObj)
        return true;
    return refObj->refCount == 1;  // refcount == 1
}
