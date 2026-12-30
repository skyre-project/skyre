// NiParticleSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiParticleSystem.h
#include "types/NiBinaryStream.h"
#include "types/NiParticles.h"
#include "types/NiStream.h"
#include "types/NiParticleSystem.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysCylinderEmitter.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "types/PSysModifierListNode.h"
#include "types/NiSkinPartition.h"
#include "types/NiObject.h"
#include <stddef.h>
#include <windows.h>
#include "types/NiTimeController.h"
#include "types/NiPSysModifierCtlr.h"
#include "types/NiPSysData.h"
#include "types/NiNode.h"
#include "types/NiParticlesData.h"
#include "types/NiPoint3.h"
#include "types/NiUpdateData.h"
#include "types/NiAVObject.h"
#include "types/BSGeometry.h"
#include "types/NiMeshParticleSystem.h"
#include "global_names.h"  // global names
#include "types/NiTransform.h"

struct NiStream;
extern "C" void NiParticles_LoadBinary(void* a, NiStream* b);  // 140f04ef0
extern "C" unsigned int NiStream_ReadMultipleLinkIDs(NiStream* self);  // 140ee51a0
extern "C" float NiTransform_MakeIdentity(void* a);  // 140ef5b60
struct MemoryManager;
struct NiObject;
namespace {
// Struct_140f98fe0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f98fe0_node {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
    void* modifier;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f98fe0_node) == 0x18, "Struct_140f98fe0_node layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiObject* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" unsigned int NiStream_GetNumberOfLinkIDs(NiStream* s);  // 140ee53f0
extern "C" void NiParticles_LinkObject(void* self, NiStream* s);  // 140f050c0
extern "C" void* NiPointerList_Append(void* list, void* item);  // 140f9a190
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
__forceinline void AddRef(char* o) { _InterlockedIncrement((volatile long*)&((NiRefObject*)o)->_refCount); }
__forceinline void Release(char* o) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
__forceinline char** NewNode() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char** n = (char**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
    if (n) {
        n[0] = nullptr;
        n[1] = nullptr;
        n[2] = nullptr;
    } else {
        n = nullptr;
    }
    return n;
}
}
extern "C" char NiParticles_RegisterStreamables(NiParticles* self, NiStream* stream);  // 140f05220
extern "C" void NiParticles_SaveBinary(NiParticles* a, NiStream* b);  // 140f05260
namespace {
// Struct_140f99390_pkObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f99390_pkObject {
    unsigned char _pad_0[0x168];
    char* modifierList;  // 168  src: GUESS (medium)
    unsigned char _pad_170[0x21];
    unsigned char dynamicBounds[0x1];          // 191  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiParticleSystem)
    unsigned char isWorldspace[0x6];          // 192  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiParticleSystem)
};
static_assert(sizeof(Struct_140f99390_pkObject) == 0x198, "Struct_140f99390_pkObject layout");
}
namespace {
// Struct_140f99390_selfItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f99390_selfItem {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f99390_selfItem) == 0x18, "Struct_140f99390_selfItem layout");
}
namespace {
struct Struct_140f99390_otherItem;
struct Struct_140f99390_otherNode;
}
namespace {
// Struct_140f99390_otherItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f99390_otherItem {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f99390_otherItem) == 0x18, "Struct_140f99390_otherItem layout");
}
namespace {
// Struct_140f99390_otherNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f99390_otherNode {
    Struct_140f99390_otherNode* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140f99390_otherItem* otherItem;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f99390_otherNode) == 0x18, "Struct_140f99390_otherNode layout");
}
extern "C" void NiParticles_IsEqual();  // 140f05370
extern "C" NiParticleSystem* NiParticleSystem_ctor(NiParticleSystem* p);  // 140f99cb0
extern "C" __declspec(thread) unsigned g_tls_tag_768;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
namespace {
// Struct_140f99510_resetData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f99510_resetData {
    unsigned char _pad_0[0xA0];
    unsigned int addedParticleCount;  // A0  src: GUESS (low) (field of NiPSysData)
};
static_assert(sizeof(Struct_140f99510_resetData) == 0xA4, "Struct_140f99510_resetData layout");
}
namespace {
// Struct_140f99510_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f99510_item {
    unsigned char _pad_0[0x28];
    unsigned char active;  // 28  src: GUESS (low) (field of NiPSysModifier)
};
static_assert(sizeof(Struct_140f99510_item) == 0x29, "Struct_140f99510_item layout");
}
namespace {
// Struct_140f99510_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f99510_i {
    unsigned char _pad_0[0x40];
    char* next;  // 40  src: GUESS (low) (field of NiTimeController)
};
static_assert(sizeof(Struct_140f99510_i) == 0x48, "Struct_140f99510_i layout");
}
namespace {
struct Struct_140f99510_rtti;
}
namespace {
// Struct_140f99510_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f99510_rtti {
    unsigned char _pad_0[0x8];
    Struct_140f99510_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f99510_rtti) == 0x10, "Struct_140f99510_rtti layout");
}
extern "C" float DAT_1417f4248;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void (*DAT_14331f118)(void*);
extern "C" char DAT_14331f1b0[];
extern "C" void NiParticles_RecordParticleUpdate(int a1);  // 140f05630
// 140f05630
namespace {
struct ListNode {
    ListNode* next;
    void* pad08;
    void* item;
};
}
namespace {
// Struct_140f99790_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f99790_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f99790_vftable) == 0x10, "Struct_140f99790_vftable layout");
}
namespace {
// Struct_140f99790_vftable_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f99790_vftable_2 {
    unsigned char _pad_0[0x148];
    unsigned char unk148[0x8];  // 148  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f99790_vftable_2) == 0x150, "Struct_140f99790_vftable_2 layout");
}
// 140f9a190
namespace {

struct Item {
    void** vftable;
    volatile long refCount;
    int pad0C;
    void* pad10;
    unsigned int priority;
};

struct PtrGuard {
    Item* p;
    __forceinline PtrGuard(Item* item) : p(item) {
        if (item)
            _InterlockedIncrement(&item->refCount);
    }
    __forceinline PtrGuard(Item* item, int) : p(item) {
        _InterlockedIncrement(&item->refCount);
    }
    __forceinline ~PtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct PtrGuardNonNull {
    Item* p;
    __forceinline PtrGuardNonNull(Item* item) : p(item) {
        _InterlockedIncrement(&item->refCount);
    }
    __forceinline ~PtrGuardNonNull() {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct Node {
    Node* next;
    Node* prev;
    Item* val;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Node() : next(nullptr), prev(nullptr), val(nullptr) {}
};

struct List {
    Node* head;
    Node* tail;
    unsigned int count;
};

}
struct NiUpdateData;
extern "C" void NiParticleSystem_UpdateSystemTransform(void*, NiUpdateData*);  // 140f99f40
extern "C" __int64 BSGeometry_UpdateDownwardPass(BSGeometry* self, NiUpdateData* a2, unsigned int a3);  // 140efc6e0
struct BSGeometry;
extern "C" unsigned int BSGeometry_UpdateSelectedDownwardPass(BSGeometry* a1, NiUpdateData* a2, int a3);  // 140efc720
extern "C" long long BSGeometry_UpdateRigidDownwardPass(BSGeometry* self, NiUpdateData* rec, int flags);  // 140efc760
struct NiCloningProcess;
namespace {
// Struct_140f99bf0_bucketEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f99bf0_bucketEntry {
    void* key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f99bf0_bucketEntry) == 0x18, "Struct_140f99bf0_bucketEntry layout");
}
extern "C" long long BSGeometry_ProcessClone(BSGeometry* a, NiCloningProcess* b);  // 140efc9f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
struct NiParticles;
extern "C" NiParticles* NiParticles_ctor_05720(NiParticles* self);  // 140f05720
extern "C" char DAT_141a5ec88[];
namespace {
// Struct_140f99d30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f99d30_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f99d30_unk00) == 0x18, "Struct_140f99d30_unk00 layout");
}
namespace {
// Struct_140f99d30_pkObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f99d30_pkObject {
    unsigned char _pad_0[0x122];
    unsigned short childCount;  // 122  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f99d30_pkObject) == 0x124, "Struct_140f99d30_pkObject layout");
}
namespace {
// Struct_140f99d30_ctrlRtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f99d30_ctrlRtti {
    unsigned char _pad_0[0x8];
    Struct_140f99d30_ctrlRtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f99d30_ctrlRtti) == 0x10, "Struct_140f99d30_ctrlRtti layout");
}
namespace {
// Struct_140f99d30_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f99d30_rtti {
    unsigned char _pad_0[0x8];
    Struct_140f99d30_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f99d30_rtti) == 0x10, "Struct_140f99d30_rtti layout");
}
// Opaque_140f99d30_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f99d30_child;
namespace {
// Struct_140f99d30_ctrl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f99d30_ctrl {
    Struct_140f99d30_unk00* unk00;  // 00
    unsigned char _pad_8[0x14];
    float beginKeyTime;  // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x20];
    void* next;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f99d30_ctrl) == 0x48, "Struct_140f99d30_ctrl layout");
}
extern "C" char DAT_14331f120[];
extern "C" void NiParticleSystem_FindMinBeginKeyTimeRecursive(BSGeometry* obj /* src: GUESS (low) */, float* minValue /* src: GUESS (medium) */);  // 140f99d30
namespace {
struct Struct_140f99e30_obj;
}
namespace {
// Struct_140f99e30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f99e30_obj {
    unsigned char _pad_0[0x8];
    Struct_140f99e30_obj* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f99e30_obj) == 0x10, "Struct_140f99e30_obj layout");
}
namespace {
// Struct_140f99f40_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f99f40_self {
    unsigned char _pad_0[0x192];
    signed char isWorldspace;  // 192  src: GUESS (low) (field of NiParticleSystem)
};
static_assert(sizeof(Struct_140f99f40_self) == 0x193, "Struct_140f99f40_self layout");
}
namespace {
struct Mat3 {
    float m[9];
};
}
extern "C" Mat3 DAT_1420ced98;
extern "C" long long NiParticleSystem_ClearNodeList(void*);  // 140f9a0b0
extern "C" void NiParticles_dtor_05520(void*);  // 140f05520
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct NiParticleSystem;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope_140f99ff0 {
    unsigned old;
    TagScope_140f99ff0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f99ff0() { core1_tlsAllocTag = old; }
};
struct Obj {
    union {
        NiParticleSystem d;
    };  // in a union: only the constructor called below runs; 0x198 bytes, matches NiParticleSystem size (last member at 0x194)
    Obj() { NiParticleSystem_ctor((NiParticleSystem*)this); }
    static void operator delete(void*) {}
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
};
}

// sub_140f98f50  name: NiParticleSystem::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f98f50: calls sub_140f04ef0, invokes fn-ptr at obj->+0x298 (accumulating its int result into +8), stores flag at +0x192, conditionally calls sub_140ef5b60, returns sub_140ee51a0((NiStream*)a2).
unsigned NiParticleSystem::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f98f50);
    char readFlag;  // src: GUESS (medium) out-byte written by the stream read callback
    int readCount;  // src: GUESS (medium) in/out count passed to the stream read callback
    NiParticles_LoadBinary(this, stream);
    NiBinaryStream* binaryStream = stream->iStr;  // src: GUESS (medium)
    readCount = 1;
    *(int*)&binaryStream->_absoluteCurrentPos += ((int (*)(char*, char*, int, int*, int))(binaryStream->_readFn))((char*)binaryStream, &readFlag, 1, &readCount, 1);
    this->isWorldspace = readFlag != 0;
    if (readFlag)
        NiTransform_MakeIdentity(&this->world);
    return NiStream_ReadMultipleLinkIDs(stream);
}

// sub_140f98fe0  name: NiParticleSystem::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_140f98fe0: loads and inserts sorted ref-counted items from a stream into the list at +0x168
// (NiTPointerList<NiPointer<T>> {head, tail, count} sorted by the dword at item+0x18), then calls
// item->vfunc[0x148](item, self) for each loaded item.
// Written out without the old SmartPtr helper: passing it by value to the inline insert helpers produced extra
// refcount operations (13 interlocked ops vs retail's 10), so items lost references and were deleted while still
// linked. Each path below reproduces retail's increments/decrements exactly (temp ref, node ref, temp release).
unsigned long long NiParticleSystem::LinkObject(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f98fe0);
    NiParticles_LinkObject(this, stream);
    unsigned long long lastResult = NiStream_GetNumberOfLinkIDs(stream);  // src: GUESS (medium) loaded item count, later reused as vfunc return
    if ((unsigned)lastResult) {
        void** head = (void**)&this->modifierList;  // src: GUESS (medium) list head pointer
        u64 remaining = (unsigned)lastResult;  // src: GUESS (medium) items left to process
        do {
            NiPSysCylinderEmitter* item = (NiPSysCylinderEmitter*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium) freshly loaded ref-counted item [retyped item -> NiPSysCylinderEmitter: GUESS (confidence: medium), read off the code]
            Struct_140f98fe0_node* node = (Struct_140f98fe0_node*)*head;  // src: GUESS (medium) list node cursor
            if (node) {
                for (;;) {
                    if (((NiPSysModifier*)node->modifier)->order > item->order)
                        break;
                    node = (Struct_140f98fe0_node*)node->next;
                    if (!node) {
                        NiPSysCylinderEmitter* itemRef = item;  // src: GUESS (low) temp ref passed to list append
                        AddRef((char*)item);
                        NiPointerList_Append(&this->modifierList, &itemRef);
                        Release((char*)item);
                        goto next_item;
                    }
                }
                AddRef((char*)item);
                Struct_140f98fe0_node* newNode = (Struct_140f98fe0_node*)NewNode();  // src: GUESS (medium) node inserted before cursor
                char* oldItem = (char*)newNode->modifier;  // src: GUESS (low) previous item held by new node
                if (oldItem != (char*)item) {
                    AddRef((char*)item);
                    newNode->modifier = item;
                    if (oldItem)
                        Release(oldItem);
                }
                newNode->next = node;
                newNode->prev = node->prev;
                Struct_140f98fe0_node* prevNode = (Struct_140f98fe0_node*)node->prev;  // src: GUESS (medium) predecessor of cursor
                if (prevNode)
                    prevNode->next = newNode;
                else
                    *head = newNode;
                node->prev = newNode;
                ++this->modifierList.numItems;
                Release((char*)item);
            } else {
                if (item)
                    AddRef((char*)item);
                Struct_140f98fe0_node* appendNode = (Struct_140f98fe0_node*)NewNode();  // src: GUESS (medium) node appended to empty/tail position
                char* oldItem = (char*)appendNode->modifier;  // src: GUESS (low) previous item held by new node
                if (oldItem != (char*)item) {
                    if (item)
                        AddRef((char*)item);
                    appendNode->modifier = item;
                    if (oldItem)
                        Release(oldItem);
                }
                appendNode->prev = nullptr;
                appendNode->next = *head;
                if ((*head))
                    *(char**)((char*)*head + 8) = (char*)appendNode;
                else
                    this->modifierList.tail = appendNode;
                *head = appendNode;
                ++this->modifierList.numItems;
                if (item)
                    Release((char*)item);
            }
        next_item:
            lastResult = ((unsigned long long (*)(char*, char*))(*(NiPSysCylinderEmitter_vtbl**)item)->SetSystemPointer)((char*)item, (char*)this);
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140f99260  name: NiParticleSystem::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
char NiParticleSystem::RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f99260);
    char gateResult = NiParticles_RegisterStreamables((NiParticles*)this, kStream);  // src: GUESS (high)
    if (gateResult) {
        // +0x168 is the modifier list head; the list is walked through its next pointers
        PSysModifierListNode* node = (PSysModifierListNode*)*(char**)(&this->modifierList);  // src: GUESS (medium)
        while (node) {
            NiPSysModifier* /* src: FO4_PDB */ object = (NiPSysModifier*)node->modifier;  // src: GUESS (medium)
            node = node->next;
            object->RegisterStreamables(kStream);
        }
        return 1;
    }
    return gateResult;  // src: GUESS (low)
}

// sub_140f992c0  name: NiParticleSystem::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f992c0: serialize header bytes/dword via a2->+0x2a0 writer, then walk a1+0x168 list calling a2 vslot 0x60
void NiParticleSystem::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f992c0);
    NiParticles_SaveBinary((NiParticles*)this, stream);
    NiBinaryStream* oStream = stream->oStr;  // src: GUESS (medium)
    char worldspaceByte = *(char*)&this->isWorldspace;  // src: GUESS (high)
    int elemSize = 1;  // src: GUESS (medium)
    int bytesWritten1 = ((int (*)(void*, char*, int, int*, int))oStream->_writeFn)(oStream, &worldspaceByte, 1, &elemSize, 1);  // src: GUESS (low)
    elemSize = 4;
    *(int*)&oStream->_absoluteCurrentPos += bytesWritten1;
    NiBinaryStream* oStreamDword = stream->oStr;  // src: GUESS (medium)
    int dwordValue = this->modifierList.numItems;  // src: GUESS (medium)
    s64 written = ((long long (*)(void*, int*, int, int*, int))oStreamDword->_writeFn)(oStreamDword, &dwordValue, 4, &elemSize, 1);  // src: GUESS (confidence: low) (read off the code: written -> s64)
    *(int*)&oStreamDword->_absoluteCurrentPos += (int)written;
    PSysModifierListNode* node = (PSysModifierListNode*)this->modifierList.head;  // src: GUESS (medium)
    while (node) {
        NiSkinPartition* linkObject = (NiSkinPartition*)node->modifier;  // src: GUESS (medium)
        node = node->next;
        stream->SaveLinkID(linkObject);
    }
}

// sub_140f99390  name: NiParticleSystem::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// Compares actor-state byte fields and walks the +0x168 node lists of two objects, invoking a virtual check per node.
char NiParticleSystem::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f99390);
    if (!((char (*)())NiParticles_IsEqual)())
        return 0;
    // byte flags at +0x192 / +0x191 (isWorldspace / dynamicBounds) must match
    if (*((char*)&this->isWorldspace) != *((char*)((Struct_140f99390_pkObject*)pkObject)->isWorldspace))
        return 0;
    if (*((char*)&this->dynamicBounds) != *((char*)((Struct_140f99390_pkObject*)pkObject)->dynamicBounds))
        return 0;
    PSysModifierListNode* entry = (PSysModifierListNode*)this->modifierList.head;  // src: GUESS (low)
    if (!entry)
        return 1;
    for (;;) {
        // each list node stores its item at +0x10
        Struct_140f99390_selfItem* selfItem = (Struct_140f99390_selfItem*)entry->modifier;  // src: GUESS (medium)
        Struct_140f99390_otherNode* otherNode = (Struct_140f99390_otherNode*)((Struct_140f99390_pkObject*)pkObject)->modifierList;  // src: GUESS (low)
        entry = entry->next;
        Struct_140f99390_otherItem* otherItem = 0;  // src: GUESS (medium)
        if (otherNode) {
            // find the other object's item whose +0x10 matches selfItem's +0x10
            for (;;) {
                otherItem = otherNode->otherItem;
                otherNode = otherNode->next;
                if (otherItem) {
                    if (otherItem->name == selfItem->name)
                        break;
                }
                if (!otherNode) {
                    otherItem = 0;
                    break;
                }
            }
        }
        unsigned char equal = (*(unsigned char (**)(void*, void*))(*(char**)selfItem + 0xE0))(selfItem, otherItem);  // src: GUESS (medium)
        if (!equal)
            return 0;
        if (!entry)
            return 1;
    }
}

// sub_140f99460  name: NiParticleSystem::CreateObject  // src: FO4_PDB (order: between 140f99390 and 140f99510; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 138, here 142)
// Sets TLS tag 0x42, allocates 0x198 bytes from the MM singleton, constructs it if non-null, restores tag.
// static
NiParticleSystem* NiParticleSystem::CreateObject() {
    SKD_FN(140f99460);
    TagScope tag(&g_tls_tag_768, 0x42);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // Raw allocation from MM; the object is constructed in place below.
    NiParticleSystem* particleSystem = static_cast<NiParticleSystem*>(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198, 0, false));  // src: GUESS (medium)
    if (particleSystem)
        particleSystem = NiParticleSystem_ctor(particleSystem);  // src: GUESS (low)
    return particleSystem;  // src: GUESS (low)
}

// sub_140f99510  name: NiParticleSystem::Do_UpdateSystem  // src: COMMONLIB (vtable slot 0x39: virtual void Do_UpdateSystem(float a_time))
// sub_140f99510: updates particle/controller system state for time a2
void NiParticleSystem::Do_UpdateSystem(float time /* src: GUESS (high) */) {
    SKD_FN(140f99510);
    NiParticlesData* particleData = this->particleData;
    uint32_t oldRadiusBits = *(uint32_t*)&this->modelBound.radius;  // src: GUESS (medium) (bit pattern of radius before update)
    ((NiPSysData*)particleData)->ResolveAddedParticles();

    float* lastUpdate = &this->lastUpdate;
    if (this->resetSystem != false || *lastUpdate > time) {
        NiParticlesData* resetData = this->particleData;  // src: GUESS (low) (particle data used for reset)
        resetData->SetActiveVertexCount(0);
        ((Struct_140f99510_resetData*)resetData)->addedParticleCount = 0;
        *(uint32_t*)lastUpdate = 0xFF7FFFFFu;
        this->modelBound.center.x = NiPoint3_ZERO;
        this->modelBound.center.y = g_HighProcessData_ctor_float;
        this->modelBound.center.z = g_HighProcessData_ctor_float_2;
        *(uint32_t*)&this->modelBound.radius = 0;

        for (ListNode* n = (ListNode*)this->modifierList.head; n;) {
            void* item = n->item;
            n = n->next;
            ((NiPSysModifier*)item)->HandleReset();
        }

        for (Struct_140f99510_i* i = (Struct_140f99510_i*)this->controllers; i; i = (Struct_140f99510_i*)i->next) {
            Struct_140f99510_rtti* rtti = (Struct_140f99510_rtti*)((NiObject*)i)->GetRTTI();
            bool match = false;
            while (rtti) {
                if ((char*)rtti == NiPSysModifierCtlr_ms_RTTI) {
                    match = true;
                    break;
                }
                rtti = rtti->next;
            }
            NiTimeController* target = (NiTimeController*)(match ? (char*)i : nullptr);
            if (target) {
                ((NiPSysModifierCtlr*)target)->HandleReset();
            }
        }

        this->resetSystem = false;
    }

    if (*lastUpdate == kFloat_NegMax) {
        *lastUpdate = time;
    }

    bool ok = true;  // src: GUESS (medium) (loop result: all modifiers updated)
    ListNode* n = (ListNode*)this->modifierList.head;
    this->modelBound.center.x = NiPoint3_ZERO;
    this->modelBound.center.y = g_HighProcessData_ctor_float;
    this->modelBound.center.z = g_HighProcessData_ctor_float_2;
    *(uint32_t*)&this->modelBound.radius = 0;

    NiPoint3* positions = particleData->positions;
    NiColorA* color = particleData->color;
    while (n && ok) {
        Struct_140f99510_item* item = (Struct_140f99510_item*)n->item;
        n = n->next;
        if (item->active != 0) {
            ok = ((NiPSysModifier*)item)->Update(time, (NiPSysData*)particleData, (void*)positions, nullptr, (void*)color);
        } else {
            ok = true;
        }
    }

    uint32_t radiusBitsAfter = *(uint32_t*)&this->modelBound.radius;  // src: GUESS (medium) (radius bits after update)
    *lastUpdate = time;
    if ((oldRadiusBits != 0) != (radiusBitsAfter != 0)) {
        NiNode* ancestor = this->parent;  // src: GUESS (medium) (walks parent chain)
        while (ancestor) {
            if (ancestor->AsFadeNode()) {
                ancestor->flags |= 0x400000u;
                ancestor->flags02 |= 0x20u;
                break;
            }
            ancestor = ancestor->parent;
        }
    }

    NiParticles_RecordParticleUpdate(particleData->active);
    if (NiParticleSystem_UpdateObjectLighting) {
        NiParticleSystem_UpdateObjectLighting(this);
    }
}

// sub_140f99790  name: NiParticleSystem::AddModifier  // src: COMMONLIB (CommonLibSSE-po3)
// Inserts a ref-counted item into the sorted list at self+0x168 and invokes vfunc +0x148.
unsigned long long NiParticleSystem::AddModifier(void* modifier__p) {
    SKD_FN(140f99790);
    Item* modifier /* src: GUESS (medium) */ = (Item*)modifier__p;
    // modifierList at +0x168 is the sorted modifier list
    List* list = (List*)&this->modifierList;  // src: GUESS (medium)
    Node* cur = list->head;  // src: GUESS (medium)
    if (!cur) {
        PtrGuard g(modifier);  // src: GUESS (medium)
        Node* n = new Node();  // src: GUESS (medium)
        Item* old = n->val;  // src: GUESS (medium)
        if (old != modifier) {
            if (modifier)
                _InterlockedIncrement(&modifier->refCount);
            n->val = modifier;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
                ((NiRefObject*)old)->DeleteThis();
        }
        n->prev = nullptr;
        n->next = list->head;
        if (list->head)
            list->head->prev = n;
        else
            list->tail = n;
        list->head = n;
        ++list->count;
    } else {
        while (cur->val->priority <= modifier->priority) {
            cur = cur->next;
            if (!cur) {
                PtrGuardNonNull g(modifier);  // src: GUESS (medium)
                NiPointerList_Append(list, &g.p);
                return ((unsigned long long (*)(Item*, char*))(*(const NiPSysModifier_vtbl**)modifier)->SetSystemPointer)(modifier, (char*)this);
            }
        }
        PtrGuardNonNull g(modifier);  // src: GUESS (medium)
        Node* n = new Node();  // src: GUESS (medium)
        Item* old = n->val;  // src: GUESS (medium)
        if (old != modifier) {
            _InterlockedIncrement(&modifier->refCount);
            n->val = modifier;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
                ((NiRefObject*)old)->DeleteThis();
        }
        n->next = cur;
        n->prev = cur->prev;
        if (cur->prev)
            cur->prev->next = n;
        else
            list->head = n;
        cur->prev = n;
        ++list->count;
    }
    return ((unsigned long long (*)(Item*, char*))(*(const NiPSysModifier_vtbl**)modifier)->SetSystemPointer)(modifier, (char*)this);
}

// sub_140f999c0  name: NiParticleSystem::InitializeNewParticle  // src: FO4_PDB (NiParticleSystem::InitializeNewParticle, obj order: same position between paired neighbours, sim 0.93)
__int64 NiParticleSystem::InitializeNewParticle(unsigned short updateFlags /* src: GUESS (low) */, clib::NiPoint3* context__p /* src: GUESS (low) */) {
    SKD_FN(140f999c0);
    NiPoint3* context = (NiPoint3*)context__p;
    PSysModifierListNode* node = (PSysModifierListNode*)*(char***)&this->modifierList.head;  // src: GUESS (medium) modifierList head node
    NiParticlesData* particleData = this->particleData;
    __int64 result;  // src: GUESS (high) returned from the last modifier call
    if (node) {
        do {
            NiPSysModifier* /* src: FO4_PDB */ modifier = (NiPSysModifier*)node->modifier;  // src: GUESS (medium) list entry payload
            node = node->next;
            result = ((long long (*)(void*, void*, unsigned short, void*))(*(const NiPSysModifier_vtbl**)modifier)->Initialize)(modifier, particleData, updateFlags, context);
        } while (node);
    }
    return result;
}

// sub_140f99a30  name: NiParticleSystem::UpdateDownwardPass  // src: COMMONLIB (vtable slot 0x2c: void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140f99a30: test bit 1 of [a2+4]; if set, set bit 8 and return (v>>1), else call sub_140f99f40 and tail-jump sub_140efc6e0.
__int64 NiParticleSystem::UpdateDownwardPass(NiUpdateData* updateData /* src: GUESS (low) */, unsigned int arg2 /* src: GUESS (medium) */) {
    SKD_FN(140f99a30);
    // Flags word at +4 of the update data; bit 1 marks an already-handled update.
    unsigned int updateFlags = updateData->flags;  // src: GUESS (low)
    unsigned int bit1 = updateFlags >> 1;  // src: GUESS (low)
    if ((bit1 & 1) != 0) {
        updateData->flags = updateFlags | 0x100u;
        return bit1;
    }
    NiParticleSystem_UpdateSystemTransform(this, updateData);
    return BSGeometry_UpdateDownwardPass((BSGeometry*)this, updateData, arg2);
}

// sub_140f99aa0  name: NiParticleSystem::UpdateSelectedDownwardPass  // src: COMMONLIB (vtable slot 0x2d: void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140f99aa0: if flags(a2+4) bit1 set, set bit8 and return flags>>1; else optional call to sub_140f99f40 then tail-call sub_140efc720.
unsigned NiParticleSystem::UpdateSelectedDownwardPass(NiUpdateData* data /* src: GUESS (medium) */, int arg2 /* src: GUESS (medium) */) {
    SKD_FN(140f99aa0);
    unsigned flags = data->flags;  // src: GUESS (medium) // update flags word lives at data+4
    unsigned result = flags >> 1;  // src: GUESS (medium) // returned to caller when the pass is already marked
    if ((flags & 2) != 0) {
        data->flags = flags | 0x100u;  // mark bit8 so the pass is not repeated
        return result;
    }
    if ((this->flags & 4) != 0)
        NiParticleSystem_UpdateSystemTransform(this, data);
    return BSGeometry_UpdateSelectedDownwardPass((BSGeometry*)this, data, arg2);
}

// sub_140f99b20  name: NiParticleSystem::UpdateRigidDownwardPass  // src: COMMONLIB (vtable slot 0x2e: void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140f99b20: if rec->flags & 2, set rec->flags |= 0x100 and return flags>>1; else optional hook call then tail-call sub_140efc760.
long long NiParticleSystem::UpdateRigidDownwardPass(NiUpdateData* rec /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    SKD_FN(140f99b20);
    unsigned recFlags = rec->flags;  // src: GUESS (medium) flags word of rec at +4
    unsigned shifted = recFlags >> 1;  // src: GUESS (medium) returned value when bit 1 is set
    if ((recFlags & 2) != 0) {
        rec->flags = recFlags | 0x100u;
        return shifted;  // src: GUESS (low)
    }
    if ((this->flags & 4) != 0)
        NiParticleSystem_UpdateSystemTransform(this, rec);
    return BSGeometry_UpdateRigidDownwardPass((BSGeometry*)this, rec, flags);
}

// sub_140f99ba0  name: NiParticleSystem::SetSelectiveUpdateFlags  // src: COMMONLIB (vtable slot 0x2b: void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTran)
// sub_140f99ba0 -- NiParticleSystem vtable slot 43: report (*a = true, *b = false) and update the flag word at +0xf4
// from them exactly as retail: bit 1 = *a, bits 2-3 set, bit 4 = *b (r8 is not used).
// Written by cellfix4 from the retail asm (was a trap stub, stepped over in the cf406/cf407 samples).
void NiParticleSystem::SetSelectiveUpdateFlags(bool* a, void* /*unused*/, bool* b) {
    SKD_FN(140f99ba0);
    NiMeshParticleSystem* self = (NiMeshParticleSystem*)this;
    *a = true;
    *b = false;
    unsigned f = self->flags;
    f = *a ? (f | 2u) : (f & ~2u);
    f |= 0xcu;
    self->flags = f;
    f = *b ? (f | 0x10u) : (f & ~0x10u);
    self->flags = f;
}

// sub_140f99bf0  name: NiParticleSystem::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
// sub_140f99bf0: notify-list walk over hash bucket for a1, then tail-dispatch to a1->[0x158] vfunc+0xE8.
long long NiParticleSystem::ProcessClone(clib::BSTScatterTable* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f99bf0);
    unsigned hashIdx;  // src: GUESS (medium)
    BSGeometry_ProcessClone((BSGeometry*)this, (NiCloningProcess*)kCloning);
    BSCRC32_CRC_8Bytes(&hashIdx, (unsigned long long)this);
    char* bucketTable = (char*)kCloning->entries;  // src: GUESS (medium)
    if (bucketTable) {
        unsigned long long bucketIndex = (unsigned long long)(kCloning->capacity - 1) & (unsigned long long)hashIdx;  // src: GUESS (low)
        Struct_140f99bf0_bucketEntry* bucketEntry = &((Struct_140f99bf0_bucketEntry*)bucketTable)[bucketIndex];  // src: GUESS (low)
        if (bucketEntry->next) {
            do {
                if ((char*)bucketEntry->key == (char*)this)
                    break;
                bucketEntry = (Struct_140f99bf0_bucketEntry*)bucketEntry->next;
            } while ((char**)bucketEntry != (char**)kCloning->sentinel);
        }
    }
    PSysModifierListNode* modNode = (PSysModifierListNode*)this->modifierList.head;  // src: GUESS (medium)
    while (modNode) {
        NiObject* modifier = (NiObject*)modNode->modifier;  // src: GUESS (medium)
        modNode = modNode->next;
        modifier->ProcessClone((long long)kCloning);
    }
    NiParticlesData* o = this->particleData;
    // vtbl slot 0x1D (+0xE8) is NiParticlesData::ProcessClone; tail-called and its result returned.
    return ((long long (*)(void*, void*))(*(NiParticlesData_vtbl**)(o))->ProcessClone)(o, kCloning);
}

// sub_140f99cb0  name: NiParticleSystem::NiParticleSystem  // src: LE_MAP (??0NiParticleSystem@@IAE@XZ, matched by the vtables it references: NiParticleSystem)
// sub_140f99cb0: NiParticleSystem constructor (base ctor call, vtable set, particle defaults)
NiParticleSystem* NiParticleSystem::Construct_140f99cb0() {
    SKD_FN(140f99cb0);
    NiParticles_ctor_05720((NiParticles*)this);
    *(void**)this = NiParticleSystem_vftable;
    this->modifierList.numItems = 0;
    *(unsigned long long*)(&this->modifierList) = 0;
    this->modifierList.tail = nullptr;
    *(unsigned short*)(&this->resetSystem) = 0;
    *(unsigned*)&this->LODLastEmitScale = 0x3F800000u;
    *(unsigned*)&this->LODSizeScale = 0x3F800000u;
    *(unsigned*)&this->emitScale = 0x3F800000u;
    *(unsigned*)&this->lastUpdate = 0xFF7FFFFFu;
    *(unsigned char*)&this->isWorldspace = 1;
    return this;
}

// sub_140f99d30  name: NiParticleSystem::FindMinBeginKeyTimeRecursive  // src: FO4_PDB (NiParticleSystem::FindMinBeginKeyTimeRecursive, Diaphora partial match (Local affinity, ratio 0.907), agrees with candidate rank 1)
// sub_140f99d30: recursive min-reduction over scene-node tree into *a2 (float), with vtable-driven type checks.
// static
void NiParticleSystem::FindMinBeginKeyTimeRecursive(BSGeometry* pkObject /* name src: FO4_PDB */, float* fMinTime /* name src: FO4_PDB */) {
    SKD_FN(140f99d30);
    BSGeometry* const self = pkObject;  // src: GUESS (medium)
    if (pkObject) {
        Struct_140f99d30_rtti* rtti = (Struct_140f99d30_rtti*)self->GetRTTI();  // src: GUESS (medium)
        if (rtti) {
            // Walk the RTTI parent chain looking for the target type.
            while ((char*)rtti != NiParticleSystem_ms_RTTI) {
                rtti = rtti->next;
                if (!rtti)
                    goto LABEL_5;
            }
            // Geometry matched: fold the minimum over its controllers.
            for (Struct_140f99d30_ctrl* ctrl = (Struct_140f99d30_ctrl*)self->controllers; ctrl; ctrl = (Struct_140f99d30_ctrl*)ctrl->next) {  // src: GUESS (medium)
                Struct_140f99d30_ctrlRtti* ctrlRtti = (Struct_140f99d30_ctrlRtti*)(*(void* (**)(void*))(ctrl->unk00)->unk10)(ctrl);  // src: GUESS (medium)
                if (ctrlRtti) {
                    while ((char*)ctrlRtti != NiPSysModifierCtlr_ms_RTTI) {
                        ctrlRtti = ctrlRtti->next;
                        if (!ctrlRtti)
                            goto LABEL_18;
                    }
                    float value = ctrl->beginKeyTime;  // src: GUESS (medium)
                    if (value < *fMinTime)
                        *fMinTime = value;
                }
            LABEL_18:;
            }
        } else {
        LABEL_5:
            // Not a match: recurse into children of a node.
            if (((unsigned char (*)(void*))(*(const BSGeometry_vtbl**)(self))->AsNode)(pkObject)) {
                for (unsigned int i = 0; i < ((Struct_140f99d30_pkObject*)pkObject)->childCount; i = i + 1) {  // src: GUESS (medium)
                    Opaque_140f99d30_child* child = (Opaque_140f99d30_child*)*(void**)(*(char**)&pkObject->modelBound.center.z + 8 * i);  // src: GUESS (medium)
                    if (child)
                        NiParticleSystem_FindMinBeginKeyTimeRecursive((BSGeometry*)child, fMinTime);
                }
            }
        }
    }
}

// sub_140f99e30  name: NiParticleSystem::PerformSystemReset  // src: FO4_PDB (NiParticleSystem::PerformSystemReset, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.851), agrees with candidate rank 1)
// sub_140f99e30: resets per-object state, walks two lists, dispatches virtual calls on matches.
char NiParticleSystem::PerformSystemReset() {
    SKD_FN(140f99e30);
    // particleData is an NiParticlesData; its vtable is not shown, so the call stays raw
    NiParticlesData* particleData = this->particleData;  // src: GUESS (high)
    char matched = ((char (*)(void*, int))(*(NiParticlesData_vtbl**)(particleData))->SetActiveVertexCount)(particleData, 0);  // src: GUESS (low)
    *(int*)((char*)particleData + 0xa0) = 0;
    // 0xFF7FFFFF is -FLT_MAX, stored as raw bits into lastUpdate
    *(unsigned*)&this->lastUpdate = 0xFF7FFFFF;
    this->modelBound.center.x = NiPoint3_ZERO;
    this->modelBound.center.y = g_HighProcessData_ctor_float;
    this->modelBound.center.z = g_HighProcessData_ctor_float_2;
    *(int*)&this->modelBound.radius = 0;
    // modifierList is an NiTPointerList; its first word is the head node
    PSysModifierListNode* node = (PSysModifierListNode*)*(void**)&this->modifierList;  // src: GUESS (medium)
    while (node) {
        void* entry = node->modifier;  // src: GUESS (low)
        node = node->next;
        matched = (*(char (**)(void*))(*(char**)entry + 0x138))(entry);
    }
    NiTimeController* ctrl = this->controllers;  // src: GUESS (medium)
    while (ctrl) {
        Struct_140f99e30_obj* obj = (Struct_140f99e30_obj*)ctrl->GetRTTI();  // src: GUESS (low)
        if (obj) {
            while ((char*)obj != NiPSysModifierCtlr_ms_RTTI) {
                obj = obj->next;
                if (!obj)
                    goto L7;
            }
            matched = 1;
        } else {
        L7:
            matched = 0;
        }
        NiTimeController* target = 0;  // src: GUESS (low)
        if (matched)
            target = ctrl;
        if (target)
            matched = (*(char (**)(void*))(*(char**)target + 0x1E8))(target);
        ctrl = (NiTimeController*)*(void**)&ctrl->next;
    }
    return matched;  // src: GUESS (low)
}

// sub_140f99f40  name: NiParticleSystem::UpdateSystemTransform  // src: FO4_PDB (NiParticleSystem::UpdateSystemTransform, Diaphora partial match (Local affinity, ratio 0.710), agrees with candidate rank 1)
// sub_140f99f40: updates node world transform from globals if flag +0x192 is set, else delegates to sub_140eebf40.
void NiParticleSystem::UpdateSystemTransform(NiUpdateData* data /* src: GUESS (low) */) {
    SKD_FN(140f99f40);
    NiAVObject* self = (NiAVObject*)this;
    // +0x192 is the flag byte of NiParticleSystem::isWorldspace; not a member of NiAVObject
    if (((Struct_140f99f40_self*)self)->isWorldspace) {
        // world transform starts at self->world; +0x24/+0x28/+0x2c is its translation, +0x2c-ish scale is at +0x30 of local
        ((NiTransform*)(&self->world))->translate.x = NiPoint3_ZERO;
        ((NiTransform*)(&self->world))->translate.y = g_HighProcessData_ctor_float;
        ((NiTransform*)(&self->world))->translate.z = g_HighProcessData_ctor_float_2;
        *(Mat3*)&self->world = NiMatrix3_IDENTITY;
        NiNode* parent = self->parent;
        if (parent) {
            // scale inherited from parent's world scale, times own local scale
            ((NiTransform*)(&self->world))->scale = parent->world.scale * self->local.scale;
        } else {
            ((NiTransform*)(&self->world))->scale = 1.0f * self->local.scale;
        }
    } else {
        self->NiAVObject::UpdateWorldData(data);
    }
}

// sub_140f9a140  name: NiParticleSystem::~NiParticleSystem  // src: COMMONLIB (vtable slot 0x0: ~NiParticleSystem() override)
// sub_140f9a140: teardown of object at this (+0x168 subobject cleanup, optional sized free when flag bit0 set); returns this
NiParticleSystem* NiParticleSystem::Destruct_140f9a140(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f9a140);
    NiParticleSystem_ClearNodeList(&this->modifierList);
    NiParticles_dtor_05520(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x198);
    return this;
}

// sub_140f99ff0  name: NiParticleSystem::Create  // src: GUESS (confidence: medium) (sets alloc tag 0x42, MM-allocates 0x198 bytes, runs NiParticleSystem constructor, returns instance)
// sub_140f99ff0: under alloc-tag scope 0x42, allocate 0x198 bytes from the MM pool and run the constructor routine on it.
// static
void* NiParticleSystem::Create() {
    SKD_FN(140f99ff0);
    TagScope_140f99ff0 g(0x42);
    return new Obj;
}
