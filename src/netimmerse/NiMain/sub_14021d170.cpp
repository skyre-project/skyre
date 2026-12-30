// name: BipedAnim::AttachSkinnedObject  // src: LE_MAP (order: between 14021b950 and 14021f0c0, callees or strings agree)
// sub_14021d170: clones and attaches scene/geometry children and shader properties
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/BipedAnim.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "types/NiObject.h"
#include "types/BSTriShape.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14021d170_prop_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021d170_prop_c {
    unsigned char _pad_0[0x10];
    void* skinData;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_14021d170_prop_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021d170_prop_b {
    unsigned char _pad_0[0x58];
    unsigned int boneCount;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_14021d170_unk130: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14021d170_unk130 {
    unsigned char _pad_0[0x10];
    void* skinData;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* skeletonRoot;                        // 20  src: GUESS (medium)
    void* bones;                        // 28  src: GUESS (medium)
    void* boneWorldTransforms;                        // 30  src: GUESS (medium)
};
}

namespace {
// Struct_14021d170_byteOff: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021d170_byteOff {
    unsigned char _pad_0[0x10];
    char* name;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14021d170_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021d170_slot {
    unsigned char _pad_0[0x23];
    signed char flags;  // 23  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021d170_slot) == 0x24, "Struct_14021d170_slot layout");
}

namespace {
// Struct_14021d170_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021d170_p {
    unsigned char _pad_0[0x7C];
    unsigned char worldTransform[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021d170_p) == 0x80, "Struct_14021d170_p layout");
}

namespace {
// Struct_14021d170_refSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021d170_refSub {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021d170_refSub) == 0x10, "Struct_14021d170_refSub layout");
}

namespace {
// Struct_14021d170_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021d170_sub {
    unsigned char _pad_0[0x7C];
    unsigned char worldTransform[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021d170_sub) == 0x80, "Struct_14021d170_sub layout");
}

namespace {
// Struct_14021d170_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021d170_a1_el {
    unsigned char _pad_0[0x20];
    char* partModel;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x50];
};
static_assert(sizeof(Struct_14021d170_a1_el) == 0x78, "Struct_14021d170_a1_el layout");
}

namespace {
// Struct_14021d170_geom: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021d170_geom {
    unsigned char _pad_0[0x130];
    void* skinInstance;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021d170_geom) == 0x138, "Struct_14021d170_geom layout");
}

namespace {
// Struct_14021d170_vftbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021d170_vftbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14021d170_vftbl) == 0x40, "Struct_14021d170_vftbl layout");
}

namespace {
// Struct_14021d170_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021d170_child {
    unsigned char _pad_0[0x10];
    char* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x118];
    void* skinInstance;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021d170_child) == 0x138, "Struct_14021d170_child layout");
}

namespace {
// Struct_14021d170_prop: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021d170_prop {
    unsigned char _pad_0[0x18];
    void* subProp;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14021d170_prop) == 0x20, "Struct_14021d170_prop layout");
}

namespace {
// Struct_14021d170_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021d170_node {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short subCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14021d170_node) == 0x128, "Struct_14021d170_node layout");
}

namespace {
// Struct_14021d170_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021d170_ptr {
    unsigned char _pad_0[0x130];
    char* bones;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021d170_ptr) == 0x138, "Struct_14021d170_ptr layout");
}

namespace {
// Struct_14021d170_entryBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021d170_entryBase {
    unsigned char _pad_0[0x34];
    unsigned char worldTransform[0x3C];          // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14021d170_sub* node;        // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021d170_entryBase) == 0x78, "Struct_14021d170_entryBase layout");
}

namespace {
// Struct_14021d170_refEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021d170_refEntry {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* hasData;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14021d170_refEntry) == 0x48, "Struct_14021d170_refEntry layout");
}

namespace {
// Struct_14021d170_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021d170_rtti {
    unsigned char _pad_0[0x8];
    Struct_14021d170_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021d170_rtti) == 0x10, "Struct_14021d170_rtti layout");
}
struct MemoryManager;

// Opaque_14021d170_geom1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021d170_geom1;

// Opaque_14021d170_hasData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021d170_hasData;

// Opaque_14021d170_itemArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021d170_itemArr;

// Opaque_14021d170_subChild: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021d170_subChild;

namespace {
// Struct_14021d170_geom2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021d170_geom2 {
    unsigned char _pad_0[0x130];
    void* skinInstance;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021d170_geom2) == 0x138, "Struct_14021d170_geom2 layout");
}

namespace {
// Struct_14021d170_newProp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021d170_newProp {
    unsigned char _pad_0[0x18];
    void* tex;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14021d170_newProp) == 0x20, "Struct_14021d170_newProp layout");
}

namespace {
// Struct_14021d170_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021d170_entry {
    unsigned char _pad_0[0x68];
    void* head;                        // 68  src: GUESS (medium)
    void* tail;                        // 70  src: GUESS (medium)
    unsigned int count;                 // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14021d170_entry) == 0x80, "Struct_14021d170_entry layout");
}

namespace {

struct RefObject {
    Struct_14021d170_vftbl* vftbl;
    volatile long refCount;
};

struct IAllocatorFunctor {
    void* vftbl;
    void* alloc;
};

struct ScrapArray {
    void* allocator;
    RefObject** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
};

struct Node;
struct Obj;
typedef long long i64;

struct ListNode {
    ListNode* next;
    ListNode* prev;
    void* item;
};

struct LookupOut {
    char* ptr;
    int index;
    int pad;
};

struct VisitorCtx {
    int idx;
    int pad0;
    char* base;
    int handle;
    int pad1;
};

struct EhGuard {
    ~EhGuard() {}
};

__forceinline void ReleaseRef(RefObject* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((NiRefObject*)p)->DeleteThis();
    }
}

}  // namespace

extern "C" {

extern void* vtbl_1417e1408;
extern void* vtbl_1417efb40;
extern char DAT_1420cefc0[];
extern float DAT_14331c458;
extern float DAT_14331c45c;
extern float DAT_14331c460;
extern char DAT_14331d760[];
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;

FixedStrings* FixedStrings_GetSingleton(void);
bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);
void BipedAnim_LoadPartFaceGenModel(char* self, int idx, void* a3);
void BipedAnim_HideShowSkinParts(char* self, void* child, void* prop, int idx, char flag);
unsigned long long BSVisit_TraverseScenegraphObjects_1e7a0(long long* p, void* q);
unsigned DoAdjustSkinComplexion_call(int* a1, void* a2);
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
char* BSTArrayBase_ctor(char* a);
char BSTArrayBase_InitialReserve(void* unused, void*** obj, unsigned int n, unsigned int a);
unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
void BSTArrayBase_dtor_e0ca0(void* a);
void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);
void* NiObject_Clone_dc850(void** self);
Node* NiNode_Ctor(Node* self, unsigned short n);
unsigned char NiObjectNET_AddExtraData_eac90(void* a, long long* key, void* entry);
bool NiObjectNET_RemoveExtraData(char* self, long long* key);
bool BSFlattenedBoneTree_GetBoneByName(void* a1, void* key, long long* out);
unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);

void* sub_14021d170(
    BipedAnim* biped /* src: GUESS (medium) */,
    NiNode* container /* src: GUESS (medium) */,
    Obj* parentNode /* src: GUESS (medium) */,
    int partIndex /* src: GUESS (medium) */,
    char hideFlag /* src: GUESS (medium) */,
    int /*a6*/,
    RefObject* replacement /* src: GUESS (medium) */) {
    EhGuard ehGuard;
    ptrdiff_t idx = partIndex;
    uint16_t validCount = 0;
    RefObject* spObj = nullptr;
    void* resultNode = nullptr;
    void* savedNode = nullptr;
    void* targetNode = parentNode;
    RefObject* spTex = nullptr;
    Struct_14021d170_refEntry* refEntry = nullptr;

    BSPointerHandleManagerInterface_GetSmartPointer(&biped->actorRef, (char**)&refEntry);
    if (!refEntry) {
        goto cleanup;
    }

    {
        Opaque_14021d170_hasData* hasData = (Opaque_14021d170_hasData*)refEntry->hasData;
        container->CompactChildren();

        RefObject* curObj = spObj;
        if (curObj != replacement) {
            RefObject* oldObj = curObj;
            if (replacement) {
                _InterlockedIncrement(&replacement->refCount);
            }
            curObj = replacement;
            spObj = replacement;
            ReleaseRef(oldObj);
            curObj = spObj;
        }

        if (!curObj) {
            Struct_14021d170_slot* slot = (Struct_14021d170_slot*)((Struct_14021d170_a1_el*)biped)[idx].partModel;
            if (slot && (slot->flags & 1) != 0) {
                BipedAnim_LoadPartFaceGenModel((char*)biped, idx, &spObj);
            }
        }

        container->local.translate.x = NiPoint3_ZERO;
        container->local.translate.y = g_HighProcessData_ctor_float;
        container->local.translate.z = g_HighProcessData_ctor_float_2;

        unsigned int i = 0;
        do {
            if (i >= container->children.freeIdx) {
                break;
            }
            void* child = ((void**)container->children.data)[i];
            if (child) {
                Struct_14021d170_geom* geom = (Struct_14021d170_geom*)((NiObject*)child)->AsGeometry();
                if (geom && geom->skinInstance != nullptr) {
                    ++validCount;
                }
            }
            ++i;
        } while (validCount < 2);

        if (parentNode && validCount >= 2) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            Node* rawNode = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, false);
            targetNode = rawNode;
            if (rawNode) {
                rawNode = NiNode_Ctor(rawNode, 0);
            }
            resultNode = rawNode;
            savedNode = rawNode;
            targetNode = rawNode;
            ((NiNode*)parentNode)->AttachChild((NiAVObject*)rawNode, true);
        }

        FixedStrings* tls0 = FixedStrings_GetSingleton();
        Struct_14021d170_entry* entry = (Struct_14021d170_entry*)container->GetExtraData((long long*)&tls0->dvpg);
        if (entry) {
            FixedStrings* tls1 = FixedStrings_GetSingleton();
            char* cloneObj = (char*)BSUtilities_GetObjectByName(parentNode, &tls1->weapon, true);
            if (cloneObj) {
                FixedStrings* tls2 = FixedStrings_GetSingleton();
                NiObjectNET_RemoveExtraData(cloneObj, (long long*)&tls2->dvpg);
            }
            FixedStrings* tls3 = FixedStrings_GetSingleton();
            NiObjectNET_AddExtraData_eac90(cloneObj, (long long*)&tls3->dvpg, entry);

            unsigned int j = 0;
            if (container->children.freeIdx != 0) {
                do {
                    void* child = ((void**)container->children.data)[j];
                    Opaque_14021d170_geom1* geom1 = (Opaque_14021d170_geom1*)((NiObject*)child)->AsGeometry();
                    if (geom1) {
                        Struct_14021d170_geom2* geom2 = (Struct_14021d170_geom2*)((NiObject*)child)->AsGeometry();
                        if (geom2->skinInstance != nullptr) {
                            void* item = ((void**)container->children.data)[j];
                            if (MemoryManager_Instance_uiinitFence != 2) {
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            }
                            ListNode* node = (ListNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
                            node->item = item;
                            node->prev = nullptr;
                            ListNode* oldHead = (ListNode*)entry->head;
                            node->next = oldHead;
                            if (entry->head) {
                                ((ListNode*)entry->head)->prev = node;
                            } else {
                                entry->tail = node;
                            }
                            entry->head = node;
                            ++entry->count;
                        }
                    }
                    ++j;
                } while (j < container->children.freeIdx);
                resultNode = savedNode;
            }
        }

        unsigned int initCap = container->children.freeIdx;
        ScrapArray scrap;
        scrap.allocator = nullptr;
        scrap.data = nullptr;
        scrap.cap = 0;
        BSTArrayBase_ctor((char*)&scrap.size);

        IAllocatorFunctor funcInit;
        funcInit.vftbl = &vtbl_1417efb40;
        funcInit.alloc = &scrap;
        BSTArrayBase_InitialReserve(&scrap.size, (void***)&funcInit, initCap, 8);
        funcInit.vftbl = &vtbl_1417e1408;

        unsigned int k = 0;
        if (container->children.freeIdx != 0) {
            do {
                RefObject* child = ((RefObject**)container->children.data)[k];
                if (child) {
                    char* geom = (char*)((NiObject*)child)->AsGeometry();
                    if (!geom) {
                        IAllocatorFunctor funcPush;
                        funcPush.vftbl = &vtbl_1417efb40;
                        funcPush.alloc = &scrap;
                        unsigned int slotIdx = BSTArrayBase_AddUninitialized(&scrap.size, &funcPush, scrap.cap, 8);
                        funcPush.vftbl = &vtbl_1417e1408;
                        if (slotIdx != 0xFFFFFFFFu) {
                            scrap.data[slotIdx] = child;
                            _InterlockedIncrement(&child->refCount);
                        }
                        container->DetachChild2((NiAVObject*)child);
                        goto next_iter;
                    }

                    Struct_14021d170_prop* prop = (Struct_14021d170_prop*)*(char**)&((Struct_14021d170_child*)child)->skinInstance;
                    if (prop && spObj && hasData) {
                        NiObject* subProp = (NiObject*)(prop->subProp);
                        if (subProp) {
                            subProp->CreateDeepCopy((NiObject**)&spTex);
                            RefObject* localTex = spTex;
                            if (localTex) {
                                _InterlockedIncrement(&localTex->refCount);
                            }
                            RefObject* clonedProp = (RefObject*)NiObject_Clone_dc850((void**)((Struct_14021d170_child*)child)->skinInstance);
                            RefObject* oldProp = (RefObject*)((Struct_14021d170_child*)child)->skinInstance;
                            if (oldProp != clonedProp) {
                                if (clonedProp) {
                                    _InterlockedIncrement(&clonedProp->refCount);
                                }
                                ((Struct_14021d170_child*)child)->skinInstance = clonedProp;
                                ReleaseRef(oldProp);
                            }
                            Struct_14021d170_newProp* newProp = (Struct_14021d170_newProp*)*(char**)&((Struct_14021d170_child*)child)->skinInstance;
                            RefObject* oldSub = (RefObject*)newProp->tex;
                            if (oldSub != localTex) {
                                if (localTex) {
                                    _InterlockedIncrement(&localTex->refCount);
                                }
                                newProp->tex = localTex;
                                ReleaseRef(oldSub);
                            }
                            ReleaseRef(localTex);
                        }
                    }
                }

                {
                    int curHandle = biped->actorRef;
                    VisitorCtx ctx;
                    ctx.idx = partIndex;
                    ctx.base = (char*)&biped->objects[0];
                    ctx.handle = curHandle;
                    unsigned int stopFlag = 0;

                    if (child) {
                        BSTriShape* geom = (BSTriShape*)((NiObject*)child)->AsGeometry();
                        if (geom) {
                            DoAdjustSkinComplexion_call(&ctx.idx, geom);
                        } else {
                            Struct_14021d170_node* node = (Struct_14021d170_node*)(char*)((NiObject*)child)->AsNode();  // class: GUESS (confidence: medium) (read, not recorded)
                            if (node) {
                                unsigned int subCount = node->subCount;
                                if (subCount != 0) {
                                    unsigned int m = 0;
                                    size_t off = 0;
                                    do {
                                        if (stopFlag == 1) {
                                            break;
                                        }
                                        Opaque_14021d170_subChild* subChild = (Opaque_14021d170_subChild*)*(long long**)(node->children + off);
                                        stopFlag = BSVisit_TraverseScenegraphObjects_1e7a0((long long*)subChild, &ctx.idx);
                                        ++m;
                                        off += 8;
                                    } while (m < subCount);
                                }
                            }
                        }
                    }

                    void** prop = (void**)((Struct_14021d170_child*)child)->skinInstance;
                    if (prop) {
                        if (!savedNode) {
                            savedNode = child;
                        }
                        unsigned int numItems = ((Struct_14021d170_prop_b*)((Struct_14021d170_prop_c*)prop)->skinData)->boneCount;
                        Opaque_14021d170_itemArr* itemArr = (Opaque_14021d170_itemArr*)((Struct_14021d170_unk130*)prop)->bones;
                        if (numItems != 0) {
                            size_t byteOff = 0;
                            u64 rem = numItems;
                            do {
                                LookupOut out;
                                out.ptr = nullptr;
                                out.index = -1;
                                char* item = *(char**)((char*)itemArr + byteOff);
                                if (BSFlattenedBoneTree_GetBoneByName(biped->root, item + 0x10, (long long*)&out)) {
                                    if (out.index < 0) {
                                        Struct_14021d170_p* p = (Struct_14021d170_p*)out.ptr;
                                        *(char**)((char*)((Struct_14021d170_unk130*)prop)->bones + byteOff) = (char*)p;
                                        *(char**)((char*)((Struct_14021d170_unk130*)prop)->boneWorldTransforms + byteOff) = p ? (char*)&p->worldTransform : nullptr;
                                    } else {
                                        char* resolved = NiTransform_IDENTITY;
                                        if (out.ptr) {
                                            Struct_14021d170_entryBase* entryBase = (Struct_14021d170_entryBase*)(((Struct_14021d170_ptr*)out.ptr)->bones + ((int64_t)out.index << 7));
                                            Struct_14021d170_sub* sub = entryBase->node;
                                            resolved = sub ? (char*)&sub->worldTransform : (char*)&entryBase->worldTransform;
                                        }
                                        *(void**)((char*)((Struct_14021d170_unk130*)prop)->bones + byteOff) = nullptr;
                                        *(char**)((char*)((Struct_14021d170_unk130*)prop)->boneWorldTransforms + byteOff) = resolved;
                                    }
                                } else {
                                    const char* childName = ((Struct_14021d170_child*)child)->name;
                                    if (childName) {
                                        const char* itemName = ((Struct_14021d170_byteOff*)(*(char**)((char*)itemArr + byteOff)))->name;
                                        size_t len = -1;
                                        do {
                                            ++len;
                                        } while (itemName[len] != '\0');
                                        _strnicmp(childName, itemName, len);
                                    }
                                    NiNode* mgr = biped->root;
                                    ((void (*)(void*, char*, bool))(*(NiNode_vtbl**)mgr)->AttachChild)(
                                        mgr, *(char**)((char*)itemArr + byteOff), true);
                                }
                                byteOff += 8;
                                --rem;
                            } while (rem != 0);
                        }

                        if (targetNode) {
                            ((Struct_14021d170_unk130*)prop)->skeletonRoot = parentNode;
                            ((NiNode*)targetNode)->AttachChild((NiAVObject*)child, true);
                        }

                        Struct_14021d170_rtti* rtti = (Struct_14021d170_rtti*)(char*)((NiObject*)prop)->GetRTTI();
                        bool isMatch = false;
                        if (rtti) {
                            while ((char*)rtti != BSDismemberSkinInstance_ms_RTTI) {
                                rtti = rtti->next;
                                if (!rtti) {
                                    goto rtti_done;
                                }
                            }
                            isMatch = true;
                        }
                    rtti_done:
                        BipedAnim_HideShowSkinParts((char*)biped, child, isMatch ? prop : nullptr, partIndex, hideFlag);
                    }
                }

            next_iter:
                ++k;
            } while (k < container->children.freeIdx);
            resultNode = savedNode;
        }

        container->CompactChildren();

        if (scrap.data) {
            if (scrap.size != 0) {
                RefObject** ptr = scrap.data;
                size_t count = scrap.size;
                do {
                    ReleaseRef(*ptr);
                    ++ptr;
                    --count;
                } while (count != 0);
            }
            BSScrapArrayAllocator_Deallocate(&scrap);
            scrap.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&scrap.size);
    }

cleanup:
    if (refEntry) {
        Struct_14021d170_refSub* refSub = (Struct_14021d170_refSub*)&refEntry->handleRefObject;
        if (((_InterlockedExchangeAdd((volatile long*)&refSub->refCount, -1) - 1) & 0x3ff) == 0) {
            ((NiRefObject*)refSub)->DeleteThis();
        }
    }
    ReleaseRef(spTex);
    ReleaseRef(spObj);
    return resultNode;
}

}  // extern "C"
