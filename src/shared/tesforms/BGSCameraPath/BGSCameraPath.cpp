// BGSCameraPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCameraPath.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/BGSCameraPath.h"
#include "types/NiTLargePrimitiveArray.h"
#include "types/NiFormArray.h"
#include "types/TESIdleForm.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/TESFile.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140315f30_shot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140315f30_shot {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140315f30_shot) == 0x10, "Struct_140315f30_shot layout");
}

namespace {
// Struct_140316130_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140316130_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140316130_node) == 0x10, "Struct_140316130_node layout");
}

// Opaque_140315f30_shotToFree: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140315f30_shotToFree;

// Opaque_140316460_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140316460_old;

// Opaque_140316780_shot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140316780_shot;

namespace {
// Struct_140316200_childPath: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140316200_childPath {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140316200_childPath) == 0x8, "Struct_140316200_childPath layout");
}

namespace {
// Struct_140316200_childNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140316200_childNode {
    void* next;                        // 00  src: GUESS (medium)
    long long key;                    // 08  src: GUESS (medium)
    long long childHead;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140316200_childNode) == 0x18, "Struct_140316200_childNode layout");
}

namespace {
// Struct_140316200_copyMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140316200_copyMap {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140316200_copyMap) == 0x18, "Struct_140316200_copyMap layout");
}

namespace {
// Struct_140316200_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140316200_node {
    void* next;                        // 00  src: GUESS (medium)
    long long key;                    // 08  src: GUESS (medium)
    void* mappedForm;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140316200_node) == 0x18, "Struct_140316200_node layout");
}
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" char DAT_14182cc30[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e66f8[];
extern "C" unsigned int DAT_14369a278;
extern "C" char* DAT_14219ded8;
extern "C" char* DAT_1431df558;
extern "C" void TESCondition_ClearAllConditionItems(void** listHead);  // 1404a6d90
extern "C" void* BSSimpleList_BGSCameraShot_dtor(void* self);  // 140317b50
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" char* BGSCameraPathManager_GetRootPathArray(char* a);  // 1403182f0
extern "C" unsigned int NiFormArray_GetIndexForForm(char* a, BGSCameraPath* b);  // 14024aea0
extern "C" void NiTLargeArray_RemoveAt(NiTLargePrimitiveArray* a, unsigned int b);  // 140317e20
extern "C" void NiTLargeArray_Compact(NiFormArray* self);  // 14024af00
extern "C" void TESCondition_dtor(void** list);  // 1404a6810
extern "C" void* RTDynamicCast_a97da(void* p, long a, void* from, void* to, int c);  // 1415a97da
extern "C" void ClearIntrusiveList_17d70(u64* list, unsigned int del, void* arg);  // 140317d70
namespace {
struct EhGuard {
    char* p;
    ~EhGuard() {}
};
}
extern "C" TESForm* TESForm_CreateDuplicateForm(TESForm* p, unsigned char a2, char* a3);  // 1401e51a0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned long long GetGlobal_18010();  // 140318010
extern "C" long long BGSCameraPathManager_AddLoadedPath(char* self, BGSCameraPath* a2);  // 140318020
extern "C" void TESCondition_Load(void** self, TESFile* apFile);  // 1404a6870
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ListNode {
    uint64_t item;
    ListNode* next;

    __forceinline ListNode(uint64_t v) : item(v), next(nullptr) {}

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}
typedef uint64_t u64;
typedef void (*DelFn)(void*, void*);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" __int64 TESCondition_InitItem(void** self, TESForm* apOwner);  // 1404a6940
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e6720[];
extern "C" uint8_t DAT_1421a3788;
namespace {

struct ListNode_140316780 {
    u64 item;
    ListNode_140316780* next;

    __forceinline ~ListNode_140316780() {
        ClearIntrusiveList_17d70((u64*)this, (unsigned int)nullptr, nullptr);
    }
    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
};

}
extern "C" void NiFormArray_InsertFormAt(char* p, int n, void* q);  // 14024acc0
extern "C" int* BGSCameraPath_FixNextPaths(BGSCameraPath*, NiTLargePrimitiveArray* medium);  // 140316b90
namespace {
struct TagScope_140316b90 {
    int* p;
    int old;
    TagScope_140316b90(int* q) : p(q), old(*q) { *q = 6; }
    ~TagScope_140316b90() { *p = old; }
};
}
// Opaque_140317760_removedEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140317760_removedEntry;
namespace {
// Struct_140317760_successor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140317760_successor {
    unsigned char _pad_0[0x50];
    void* path;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140317760_successor) == 0x58, "Struct_140317760_successor layout");
}
namespace {
}
// Opaque_140317820_after: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140317820_after;
// Opaque_140317820_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140317820_item;
struct MemoryManager;
// 140cde250
namespace {

struct ListNode_140317820 {
    void* item;
    ListNode_140317820* next;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) {}

    __forceinline ListNode_140317820(void* a_item) : item(a_item), next(nullptr) {}

    __forceinline void PushFront(void* a_item) {
        if (item) {
            ListNode_140317820* n = new ListNode_140317820(item);  // src: GUESS (medium)
            n->next = next;
            next = n;
        }
        item = a_item;
    }

    __forceinline void InsertAfter(void* a_item) {
        if (next) {
            next->PushFront(a_item);
        } else if (item) {
            next = new ListNode_140317820(a_item);
        } else {
            item = a_item;
        }
    }
};

}

// sub_140315ed0  name: BGSCameraPath::BGSCameraPath  // src: LE_MAP (??0BGSCameraPath@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140315ed0: BGSCameraPath constructor (base ctor, vptr, member ctor at +0x20, zero-init fields).
BGSCameraPath* BGSCameraPath::Construct() {
    SKD_FN(140315ed0);
    this->TESForm::Construct();
    (*(void**)this) = BGSCameraPath_vftable;
    TESCondition_ctor((char*)&this->conditions);
    this->shots.item = nullptr;
    this->shots.next = nullptr;
    this->formType = 0x61;
    this->childPaths = nullptr;
    this->data.flags = 0;
    this->parentPath = nullptr;
    this->prevPath = nullptr;
    return this;
}

// sub_140315f30  name: BGSCameraPath::Destruct  // src: GUESS (confidence: medium) (body is the full teardown vtable reset, child/shot list release, tail-call to base dtor, called from)
// BGSCameraPath dtor: vtable reset, TLS-guarded cleanup, list teardown, tail-call base dtor.
void* BGSCameraPath::Destruct() {
    SKD_FN(140315f30);
    *(char**)this = BGSCameraPath_vftable;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium) thread-local base
    if (tls->constructingObject) {
        if ((unsigned char)(this->formFlags >> 3) & 1) {
            BGSCameraPath* parentPath = this->parentPath;  // src: GUESS (medium) parent path being detached
            if (parentPath)
                parentPath->RemoveChildPath_140317590(this);
        }
    }
    TESCondition_ClearAllConditionItems((void**)&this->conditions);
    for (Struct_140315f30_shot* shot = (Struct_140315f30_shot*)this->shots.next; shot; *(char**)& this->shots.next = (char*)shot) {  // src: GUESS (medium) shot list walk
        char** nextShot = (char**)&shot->next;  // src: GUESS (medium) next link of shot node
        shot = (Struct_140315f30_shot*)*nextShot;
        *nextShot = 0;
        Opaque_140315f30_shotToFree* shotToFree = (Opaque_140315f30_shotToFree*)this->shots.next;  // src: GUESS (medium) shot node being freed
        if (shotToFree) {
            BSSimpleList_BGSCameraShot_dtor(shotToFree);
            operator_delete_sized(shotToFree, 0x10);
        }
    }
    this->shots.item = nullptr;
    if (!(unsigned char)TESDataHandler_GetClearingData(g_pTESDataHandler)) {
        BGSCameraPath* parentPath = this->parentPath;  // src: GUESS (medium) parent path being detached
        if (parentPath) {
            parentPath->RemoveChildPath_140317590(this);
        } else {
            NiFormArray* pathList = (NiFormArray*)BGSCameraPathManager_GetRootPathArray(pCameraPathManager);  // src: GUESS (low) path list lookup result
            NiFormArray* pathListHandle = pathList;  // src: GUESS (low) same list, kept for later calls
            if (pathList) {
                unsigned int foundIdx = NiFormArray_GetIndexForForm((char*)pathList, this);  // src: GUESS (low) index of this path in list
                unsigned int foundIdxCopy = foundIdx;  // src: GUESS (low) index copy for removal
                if (foundIdx != 0xFFFFFFFF) {
                    TESIdleForm* nodeEntry = pathListHandle->GetFormAt(foundIdx + 1);  // src: GUESS (low) list entry at next index
                    if (nodeEntry)
                        nodeEntry->animEventName.data = (char*)this->prevPath;
                    NiTLargeArray_RemoveAt(pathListHandle, foundIdxCopy);
                    NiTLargeArray_Compact(pathListHandle);
                }
            }
        }
    }
    NiFormArray* childPaths = this->childPaths;
    if (childPaths) {
        unsigned int childCount = childPaths->_freeIdx;  // src: GUESS (medium) child count
        if (childCount) {
            for (unsigned int j = 0; j < childCount; ++j) {
                BGSCameraPath* childPath = 0;  // src: GUESS (medium) child path being released
                NiFormArray* childArray = this->childPaths;  // src: GUESS (medium) child array base
                if (childArray) {
                    TESIdleForm* childNode = childArray->GetFormAt(j);  // src: GUESS (low) child slot at index j
                    childPath = (BGSCameraPath*)RTDynamicCast_a97da(childNode, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);
                }
                childPath->parentPath = 0;
                childPath->__vecDelDtor(1);
            }
        }
        NiFormArray* childArrayObj = this->childPaths;  // src: GUESS (medium) child array object
        if (childArrayObj)
            ((void (*)(void*, long))(*(NiFormArray_vtbl**)(childArrayObj))->vf0)(childArrayObj, 1);
    }
    BSSimpleList_BGSCameraShot_dtor(&this->shots);
    TESCondition_dtor((void**)&this->conditions);
    return this->TESForm::Destruct();
}

// sub_140316130  name: BGSCameraPath::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
void BGSCameraPath::ClearData() {
    SKD_FN(140316130);
    EhGuard g{((char*)this)};  // src: GUESS (low) exception-guard object
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS slot array
    if (tlsArr[g_tls_index]->constructingObject) {
        if ((this->formFlags >> 3) & 1) {
            BGSCameraPath* parent = this->parentPath;  // src: GUESS (medium) parent path, passed to hook
            if (parent)
                parent->RemoveChildPath_140317590(this);
        }
    }
    void* result = ((void* (*)(void*))TESCondition_ClearAllConditionItems)(&this->conditions);  // src: GUESS (low) return value of helper
    Struct_140316130_node* node = (Struct_140316130_node*)this->shots.next;  // src: GUESS (medium) current list node
    // Drain the shots list: unlink each node, release its head, then clear the list head.
    if (node) {
        do {
            result = &node->next;
            char** slot = (char**)&node->next;  // src: GUESS (medium) link field of node
            node = (Struct_140316130_node*)*slot;
            *slot = 0;
            Opaque_140315f30_shotToFree* head = (Opaque_140315f30_shotToFree*)this->shots.next;  // src: GUESS (medium) list head being released
            if (head) {
                ClearIntrusiveList_17d70((u64*)head, 0, 0);
                result = ((void* (*)(char*, unsigned int)) reinterpret_cast<void*>(operator_delete_sized))((char*)head, 0x10u);
            }
            *(char**)&this->shots.next = (char*)node;
        } while (node);
    }
    this->shots.item = nullptr;
    return;
}

// sub_140316200  name: BGSCameraPath::CreateDuplicateForm  // src: COMMONLIB (vtable slot 0x9: TESForm* CreateDuplicateForm(bool a_createEditorID, NiTPointerMap<TESForm*, TESForm*>* a_copyMap) override)
// sub_140316200: map-driven field fixup on a RTTI-cast object plus per-slot array refresh (596 bytes)
TESForm* BGSCameraPath::CreateDuplicateForm(bool createEditorID__p /* src: GUESS (medium) */, void* copyMap__p /* src: GUESS (medium) */) {
    SKD_FN(140316200);
    unsigned char createEditorID = createEditorID__p;
    Struct_140316200_copyMap* copyMap = (Struct_140316200_copyMap*)copyMap__p;
    unsigned int slotIdx = 0;  // src: GUESS (medium)
    TESForm* dupForm = TESForm_CreateDuplicateForm(this, createEditorID, (char*)copyMap);  // src: GUESS (medium)
    BGSCameraPath* newPath = (BGSCameraPath*)RTDynamicCast_a97da(dupForm, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);  // src: GUESS (medium)
    long long parentKey = (long long)this->parentPath;  // src: GUESS (medium)
    char* newParent;  // src: GUESS (medium)
    Struct_140316200_node* node;  // src: GUESS (low)
    unsigned int bucket = ((unsigned int (*)(void*, long long))((void**)copyMap->unk00)[1])(copyMap, parentKey);  // src: GUESS (low)
    node = (Struct_140316200_node*)((char**)copyMap->buckets)[(long long)bucket];
    if (!node) goto L6a;
    while (!((unsigned char (*)(void*, long long, long long))((void**)copyMap->unk00)[2])(copyMap, parentKey, node->key)) {
        node = (Struct_140316200_node*)node->next;
        if (!node) goto L6a;
    }
    newParent = (char*)node->mappedForm;
    if (!newParent) goto L6a_fin;
    goto L6a_store;
L6a:
    newParent = nullptr;
L6a_fin:
    newParent = (char*)this->parentPath;
L6a_store:
    newPath->parentPath = (BGSCameraPath*)newParent;
    long long childKey = (long long)this->prevPath;  // src: GUESS (medium)
    Struct_140316200_childNode* childNode;  // src: GUESS (medium)
    bucket = ((unsigned int (*)(void*, long long))((void**)copyMap->unk00)[1])(copyMap, childKey);
    childNode = (Struct_140316200_childNode*)((char**)copyMap->buckets)[(long long)bucket];
    if (!childNode) goto L12a;
    while (!((unsigned char (*)(void*, long long, long long))((void**)copyMap->unk00)[2])(copyMap, childKey, childNode->key)) {
        childNode = (Struct_140316200_childNode*)childNode->next;
        if (!childNode) goto L12a;
    }
    {
        long long childHead = childNode->childHead;  // src: GUESS (low)
        if (!childHead) goto L12a;
        *(long long*)&newPath->prevPath = childHead;
        goto L16;
    }
L12a:
    newPath->prevPath = this->prevPath;
L16: {
    NiFormArray* oldChildPaths = (NiFormArray*)(*(long long*)&this->childPaths);  // src: GUESS (medium)
    if (!oldChildPaths) return newPath;
    NiTLargeArray_Compact(oldChildPaths);
}
    unsigned int newCount = this->childPaths->_freeIdx;  // src: GUESS (medium)
    NiFormArray* dupArray = newPath->CreateChildArray();  // src: GUESS (medium)
    if (newCount != dupArray->_capacity) {
        if (newCount < dupArray->_freeIdx) {
            unsigned int k = newCount;  // src: GUESS (low)
            do {
                char* slots = (char*)dupArray->_data;  // src: GUESS (low)
                if (*(long long*)(slots + 8 * (long long)k)) {
                    *(long long*)(slots + 8 * (long long)k) = 0;
                    --*(int*)&dupArray->_size;
                }
                ++k;
            } while (k < dupArray->_freeIdx);
            dupArray->_freeIdx = newCount;
        }
        char* oldSlots = (char*)dupArray->_data;  // src: GUESS (low)
        dupArray->_capacity = newCount;
        if (newCount) {
            char* newSlots = (char*)crt_NiMalloc(8LL * newCount);  // src: GUESS (low)
            unsigned int copyEnd = dupArray->_freeIdx;  // src: GUESS (low)
            unsigned int copyIdx = 0;  // src: GUESS (low)
            *(char**)&dupArray->_data = newSlots;
            while (copyIdx < copyEnd) {
                unsigned int srcIdx = copyIdx++;  // src: GUESS (low)
                *(long long*)(8 * (long long)srcIdx + (char*)dupArray->_data) = *(long long*)(8 * (long long)srcIdx + oldSlots);
                copyEnd = dupArray->_freeIdx;
            }
            while (copyEnd < dupArray->_capacity) {
                unsigned int clearIdx = copyEnd++;  // src: GUESS (low)
                *(long long*)((char*)dupArray->_data + 8 * (long long)clearIdx) = 0;
            }
        } else {
            dupArray->_data = nullptr;
        }
        crt_NiFree(oldSlots);
    }
    if (newCount) {
        long long byteOff = 0;  // src: GUESS (low)
        do {
            NiFormArray* base = this->childPaths;
            Struct_140316200_childPath* childPath = (Struct_140316200_childPath*)*(long long*)(byteOff + (long long)*(char**)&base->_data);  // src: GUESS (low)
            long long dupChild = ((long long (*)(long long, unsigned int, char*))((void**)childPath->unk00)[9])((long long)childPath, createEditorID, (char*)copyMap);  // src: GUESS (low)
            char* slotBase;  // src: GUESS (low)
            if (slotIdx < dupArray->_freeIdx) {
                slotBase = (char*)dupArray->_data;
                long long oldSlot = *(long long*)(slotBase + byteOff);  // src: GUESS (low)
                if (dupChild) {
                    if (!oldSlot) ++*(int*)&dupArray->_size;
                } else if (oldSlot) {
                    --*(int*)&dupArray->_size;
                }
            } else {
                dupArray->_freeIdx = slotIdx + 1;
                if (dupChild) ++*(int*)&dupArray->_size;
                slotBase = (char*)dupArray->_data;
            }
            *(long long*)(byteOff + (long long)slotBase) = dupChild;
            ++slotIdx;
            byteOff += 8;
        } while (slotIdx < newCount);
    }
    return newPath;
}

// sub_140316460  name: BGSCameraPath::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140316460: TESWordOfPower::Load
bool BGSCameraPath::Load(TESFile* mod) {
    SKD_FN(140316460);
    if (mod->GetTESForm() != 0x61)
        return false;

    if ((unsigned long long)this == GetGlobal_18010()) {
        // form-ID table that tracks paths registered for this record
        NiFormArray* formArray = (NiFormArray*)BGSCameraPathManager_GetRootPathArray(pCameraPathManager);  // src: GUESS (medium)
        unsigned int idx = NiFormArray_GetIndexForForm((char*)formArray, this);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) {
            if (idx < formArray->_freeIdx) {
                void** data = (void**)formArray->_data;  // src: GUESS (medium)
                Opaque_140316460_old* old = (Opaque_140316460_old*)data[idx];  // src: GUESS (low)
                data[idx] = nullptr;
                if (old)
                    --formArray->_size;
                unsigned int last = formArray->_freeIdx - 1;  // src: GUESS (low)
                if (idx == last)
                    formArray->_freeIdx = last;
            }
            NiTLargeArray_Compact(formArray);
        }
    }

    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned sig = mod->GetCurrentSubRecordType();  // src: GUESS (medium) record subrecord signature
    if (sig) {
        do {
            switch (sig) {
            case 0x44414D56:  // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x41544144:  // 'DATA'
                TESForm_LoadData((char*)this, mod, (char*)&this->data, 1);
                break;
            case 0x41445443:  // 'CTDA'
                TESCondition_Load((void**)&this->conditions, mod);
                break;
            case 0x44494445:  // 'EDID'
            {
                TagScope tag(0x65);
                ScrapBuf buf(mod->actualChunkSize, 8);
                char* str = (char*)buf.ptr;  // src: GUESS (medium) editor ID buffer
                mod->ReadData(str, 0x200);
                this->SetFormEditorID(str);
                break;
            }
            case 0x444E424F:  // 'OBND'
                this->LoadObjectBound(mod);
                break;
            case 0x4D414E41:  // 'ANAM'
            {
                uint32_t pair[2];  // src: GUESS (medium) two-dword payload
                *(uint64_t*)pair = 0;
                mod->ReadData(pair, 8);
                if (*(uint8_t*)&mod->isBigEndian) {
                    pair[0] = _byteswap_ulong(pair[0]);
                    pair[1] = _byteswap_ulong(pair[1]);
                }
                *(uint64_t*)&this->parentPath = pair[0];
                *(uint64_t*)&this->prevPath = pair[1];
                BGSCameraPathManager_AddLoadedPath(pCameraPathManager, this);
                break;
            }
            case 0x4D414E53:  // 'SNAM'
            {
                unsigned int val = 0;  // src: GUESS (medium) payload read from record
                mod->ReadData(&val, 4);
                if (*(uint8_t*)&mod->isBigEndian)
                    val = _byteswap_ulong(val);
                u64 item = val;  // src: GUESS (low)
                if (item) {
                    // append to the shots list embedded at 0x28
                    ListNode* node = (ListNode*)&this->shots;  // src: GUESS (medium)
                    for (ListNode* next = node->next; next; next = next->next)
                        node = next;
                    if (node->item) {
                        node->next = new ListNode(item);
                    } else {
                        node->item = item;
                    }
                }
                break;
            }
            default:
                break;
            }
            if (!mod->NextChunk())
                break;
            sig = mod->GetCurrentSubRecordType();
        } while (sig);
    }
    return true;
}

// sub_140316780  name: BGSCameraPath::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Reconstruct sub_140316780
unsigned int BGSCameraPath::InitItemImpl_140316780() {
    SKD_FN(140316780);
    uint32_t shiftedFlags = this->formFlags >> 3;  // src: GUESS (low)
    if ((shiftedFlags & 1) != 0) {
        return shiftedFlags;  // src: GUESS (low)
    }

    TESCondition_InitItem((void**)&this->conditions, this);
    ListNode_140316780* cur = (ListNode_140316780*)&this->shots;  // src: GUESS (medium)
    ListNode_140316780* prev = nullptr;  // src: GUESS (medium)

    // walk the shot list: resolve each entry, drop entries that no longer resolve
    if (cur) {
        while (true) {
            if (!cur->next && !cur->item) {
                break;
            }
            unsigned int key = cur->item;  // src: GUESS (low)
            TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex(&key, ctx);
            TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
            Opaque_140316780_shot* shot = (Opaque_140316780_shot*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e6720, 0);  // src: GUESS (medium)
            if (shot) {
                cur->item = (u64)shot;
                prev = cur;
                cur = cur->next;
            } else {
                if (prev) {
                    u64 val = cur->item;  // src: GUESS (low)
                    if (val) {
                        ListNode_140316780* nextAfterPrev = prev->next;  // src: GUESS (low)
                        if (nextAfterPrev || prev->item) {
                            ListNode_140316780* scan = prev;  // src: GUESS (low)
                            ListNode_140316780* scanPrev = prev;  // src: GUESS (low)
                            while (scan->item != val) {
                                scanPrev = scan;
                                scan = scan->next;
                                if (!scan) {
                                    cur = prev->next;
                                    goto check_warn;
                                }
                            }
                            if (scan == prev) {
                                if (nextAfterPrev) {
                                    prev->next = nextAfterPrev->next;
                                    prev->item = nextAfterPrev->item;
                                    nextAfterPrev->next = nullptr;
                                    delete nextAfterPrev;
                                } else {
                                    prev->item = 0;
                                }
                                cur = prev->next;
                                goto check_warn;
                            } else {
                                scanPrev->next = scan->next;
                                scan->next = nullptr;
                                delete scan;
                            }
                        }
                    }
                    cur = prev->next;
                } else {
                    ListNode_140316780* nextNode = cur->next;  // src: GUESS (low)
                    if (nextNode) {
                        cur->next = nextNode->next;
                        cur->item = nextNode->item;
                        nextNode->next = nullptr;
                        delete nextNode;
                    } else {
                        cur->item = 0;
                    }
                }
            check_warn:
                // re-entrancy guard around the editor-ID trace call
                if (!g_BGSBipedModelList_ResolveListFormRef_flag) {
                    g_BGSBipedModelList_ResolveListFormRef_flag = 1;
                    this->GetFormEditorID();
                    g_BGSBipedModelList_ResolveListFormRef_flag = 0;
                }
            }
            if (!cur) {
                break;
            }
        }
    }
    return TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_140316b90  name: BGSCameraPath::FixNextPaths  // src: FO4_PDB (order: between 140316990 and 140316d50; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 474, here 429)
// Recursive TESForm/BGSCameraPath list-scan dispatcher with TLS tag scope (sub_140316b90).
int* BGSCameraPath::FixNextPaths(NiTLargePrimitiveArray* list /* src: GUESS (low) */) {
    SKD_FN(140316b90);
    int* tag = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope_140316b90 ts(tag);
    char detailBuf[568];  // src: GUESS (medium)
    if (list) {
        unsigned targetIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned childIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        BGSCameraPath* firstChild = 0;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        int nullCount = 0;  // src: GUESS (medium)
        unsigned count = list->_freeIdx;  // src: GUESS (medium)
        if (count) {
            int nulls = 0;  // src: GUESS (medium)
            do {
                char* entry = (char*)RTDynamicCast_a97da(*ARRAY_ELEMENT(void*, list->_data, i), 0,  // src: GUESS (low)
                                                         TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);  // src: GUESS (medium)
                if (entry) {
                    if (entry == (char*)this) {
                        targetIdx = i;
                    } else if ((char*)((BGSCameraPath*)entry)->prevPath == (char*)this) {
                        if (firstChild) {
                            // vtbl slot 0x16: GetFormDetailedString
                            (*(BGSCameraPath_vtbl**)this)->GetFormDetailedString(this, detailBuf, 0x200);
                        } else {
                            firstChild = (BGSCameraPath*)entry;
                            childIdx = i;
                        }
                    }
                } else {
                    ++nulls;
                }
                ++i;
            } while (i < count);
            nullCount = nulls;
        }
        if (targetIdx != 0xFFFFFFFF && childIdx != 0xFFFFFFFF && childIdx != targetIdx + 1) {
            char** slots;  // src: GUESS (medium)
            if (childIdx < list->_freeIdx) {
                slots = (char**)*(char**)&list->_data;
                if (slots[childIdx])
                    --*(int*)&list->_size;
            } else {
                list->_freeIdx = childIdx + 1;
                slots = (char**)*(char**)&list->_data;
            }
            slots[childIdx] = 0;
            NiTLargeArray_Compact((NiFormArray*)list);  // src: GUESS (low)
            int newIdx = nullCount + 1;  // src: GUESS (low)
            if (childIdx >= targetIdx)
                newIdx = nullCount;
            NiFormArray_InsertFormAt((char*)list, targetIdx - newIdx + 1, firstChild);  // src: GUESS (low)
            NiTLargeArray_Compact((NiFormArray*)list);  // src: GUESS (low)
            BGSCameraPath_FixNextPaths(firstChild, list);  // src: GUESS (low)
        }
    }
    return tag;
}

// sub_140317ce0  name: BGSCameraPath::~BGSCameraPath  // src: COMMONLIB (vtable slot 0x0: ~BGSCameraPath() override)
// sub_140317ce0: calls sub_140315f30(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
BGSCameraPath* BGSCameraPath::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140317ce0);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140317690  name: BGSCameraPath::ContainsChild  // src: FO4_PDB (?ContainsChild@BGSCameraPath@@QEAA_NPEAV1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 6.8 above the next one)
// sub_140317690: recursive search of a1's child list (+0x40) for a2, via RTTI cast TESForm -> BGSCameraPath
char BGSCameraPath::ContainsChild(void* target /* src: GUESS (medium) */) {
    SKD_FN(140317690);
    if (!target)
        return 0;
    if (target == this)
        return 1;
    TESIdleForm* childHead = (TESIdleForm*)this->childPaths;  // src: GUESS (medium)
    unsigned int childCount = 0;  // src: GUESS (medium)
    if (childHead)
        childCount = childHead->formID;
    unsigned int index = 0;  // src: GUESS (high)
    if (!childCount)
        return 0;
    for (;;) {
        NiFormArray* childList = this->childPaths;  // src: GUESS (medium)
        if (childList) {
            TESIdleForm* child = childList->GetFormAt(index);  // src: GUESS (medium)
            BGSCameraPath* match = (BGSCameraPath*)RTDynamicCast_a97da(child, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);  // src: GUESS (medium)
            if (match) {
                if (match->ContainsChild(target))
                    break;
            }
        }
        if (++index >= childCount)
            return 0;
    }
    return 1;
}

// sub_140317760  name: BGSCameraPath::DetachFromParent  // src: FO4_PDB (?DetachFromParent@BGSCameraPath@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 8.2)
// sub_140317760: detach this object from a container (slot table at +8, count +0x14, live +0x18), relink successor's +0x50 chain.
void BGSCameraPath::DetachFromParent() {
    SKD_FN(140317760);
    BGSCameraPath* owner = this->parentPath;  // src: GUESS (medium)
    NiFormArray* container;  // src: GUESS (medium)
    if (owner)
        container = owner->childPaths;
    else
        container = (NiFormArray*)BGSCameraPathManager_GetRootPathArray((char*)(*(void**)&pCameraPathManager));
    if (container) {
        unsigned int slotIndex = NiFormArray_GetIndexForForm((char*)container, this);  // src: GUESS (medium)
        ptrdiff_t indexWide = slotIndex;  // src: GUESS (medium)
        if (slotIndex != 0xFFFFFFFF) {
            if (slotIndex < container->_freeIdx) {
                Opaque_140317760_removedEntry* removedEntry = (Opaque_140317760_removedEntry*)((void**)container->_data)[slotIndex];  // src: GUESS (medium)
                ((void**)container->_data)[slotIndex] = 0;
                if (removedEntry)
                    --*(int*)&container->_size;
                int newCount = (int)container->_freeIdx - 1;  // src: GUESS (medium)
                if ((int)indexWide == newCount)
                    container->_freeIdx = newCount;
            }
            NiTLargeArray_Compact(container);
            this->parentPath = 0;
            Struct_140317760_successor* successor = (Struct_140317760_successor*)((char**)container->_data)[indexWide];  // src: GUESS (medium)
            if (successor) {
                successor->path = this->prevPath;
                this->prevPath = 0;
            }
        }
    }
}

// sub_140316fa0  name: BGSCameraPath::GetAllowNoShots  // src: FO4_PDB (BGSCameraPath::GetAllowNoShots, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140316fa0: bit 7 of the flag byte at +0x38 (retail: cmp byte [rcx+0x38],0; setl al). Called by sub_140318300.
bool BGSCameraPath::IsFlag38Bit7Set() {
    SKD_FN(140316fa0);
    // Sign bit of the signed flag byte at +0x38 is the test.
    return (const signed char)this->data.flags < 0;
}

// sub_140317820  name: BGSCameraPath::InsertShotAfter  // src: FO4_PDB (?InsertShotAfter@BGSCameraPath@@QEAAXPEAVBGSCameraShot@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 11.4)
// sub_140317820: inserts item into BSSimpleList at +0x28 after target (or at head)
void BGSCameraPath::InsertShotAfter(void* item__p, void* after__p) {
    SKD_FN(140317820);
    BGSCameraPath* self = this;
    Opaque_140317820_item* item /* src: GUESS (medium) */ = (Opaque_140317820_item*)item__p;
    Opaque_140317820_after* after /* src: GUESS (medium) */ = (Opaque_140317820_after*)after__p;
    if (!item) {
        return;
    }

    ListNode_140317820* head = reinterpret_cast<ListNode_140317820*>((char*)&self->shots);  // src: GUESS (medium)
    if (!after) {
        head->PushFront(item);
        return;
    }

    ListNode_140317820* cur = head;  // src: GUESS (high)
    bool inserted = false;  // src: GUESS (high)
    while (cur && (cur->next || cur->item)) {
        if (inserted) {
            return;
        }
        if (cur->item == after) {
            inserted = true;
            cur->InsertAfter(item);
        }
        cur = cur->next;
    }

    if (!inserted) {
        head->PushFront(item);
    }
}
