// EscortActorPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EscortActorPackageData.h
#include "types/TESEscortPackageData.h"
#include "types/EscortActorPackageData.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include <stdint.h>
#include "types/NiRefObject.h"
#include <intrin.h>
struct Actor;
struct ActorPackageData;
struct TESEscortPackageData;
struct TESForm;
struct TESObjectREFR;
struct TESPackage;

namespace {
// Struct_1407b94a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b94a0_this {
    unsigned char _pad_0[0x20];
    unsigned int firstHandle;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* nextNode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b94a0_this) == 0x30, "Struct_1407b94a0_this layout");
}

namespace {
// Struct_1407b9740_apCustomLoadGameBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b9740_apCustomLoadGameBuffer {
    unsigned char _pad_0[0x28];
    unsigned char loadFormData[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b9740_apCustomLoadGameBuffer) == 0x30, "Struct_1407b9740_apCustomLoadGameBuffer layout");
}

namespace {
// Struct_1407b94a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b94a0_entry {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b94a0_entry) == 0x10, "Struct_1407b94a0_entry layout");
}

// Opaque_1407b94a0_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b94a0_old;
extern "C" char DAT_141935ed0[];
extern "C" void ActorPackageData_dtor(ActorPackageData* a);  // 1406e0fe0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void EscortActorPackageData_ClearNodeList(void* self);  // 14078b620
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" const TESEscortPackageData* TESPackage_GetEscortPackageData(TESPackage*);  // 14049b3c0
extern "C" Actor* BGSLoadFormData_GetActor(void* s);  // 140637520
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de2e8[];
extern "C" unsigned int DAT_14219e55c;
extern "C" int DAT_14369ac98;
struct MemoryManager;
namespace {
// Struct_1407b9580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b9580_self {
    unsigned char _pad_0[0x20];
    unsigned char escortedActors[0x8];  // 20  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (EscortActorPackageData::EscortedActors)
    long long next;                    // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b9580_self) == 0x30, "Struct_1407b9580_self layout");
}
namespace {
// Struct_1407b9580_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b9580_cur {
    int actorHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b9580_cur) == 0x10, "Struct_1407b9580_cur layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
namespace {
struct Node {
    int v;
    long long next;
    Node(int x) : v(x), next(0) {}
    static void* operator new(unsigned long long sz) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    }
    static void operator delete(void*) {}
};
}
struct TESBoundObject;
namespace {
// Struct_1407b9800_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b9800_list {
    unsigned char _pad_0[0x20];
    unsigned char escortedList[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* spare;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1407b9800_list) == 0x30, "Struct_1407b9800_list layout");
}
// Opaque_14078c2b0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078c2b0_arg;
namespace {
// Struct_1407b9800_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b9800_head {
    unsigned int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b9800_head) == 0x10, "Struct_1407b9800_head layout");
}
struct L;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool TESObjectREFR_GetIsOfType(void* self, TESBoundObject* p);  // 1402f05b0
extern "C" void BSSimpleList_RemoveAll_8c2b0(L* self, void (*cb)(void*, void*), Opaque_14078c2b0_arg* arg);
// 1415a743c
namespace {
// releases the reference taken on the object returned by the handle lookups
struct RefHold {
    char* p;
    RefHold(char* q) : p(q) {}
    ~RefHold() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

// sub_1407b94a0  name: EscortActorPackageData::~EscortActorPackageData  // src: FO4_PDB (order: between 1407b9460 and 1407b9550; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 179, here 163)
void EscortActorPackageData::Destruct() {
    SKD_FN(1407b94a0);
    try {
        *(void**)this = EscortActorPackageData_vftable;  // reset vtable before freeing owned nodes
        Struct_1407b94a0_entry* entry = (Struct_1407b94a0_entry*)((Struct_1407b94a0_this*)this)->nextNode;  // src: GUESS (medium)
        while (entry) {
            void** nextField = (void**)&entry->next;  // src: GUESS (medium)
            entry = (Struct_1407b94a0_entry*)*nextField;
            *nextField = 0;
            Opaque_1407b94a0_old* old = (Opaque_1407b94a0_old*)((Struct_1407b94a0_this*)this)->nextNode;  // src: GUESS (low)
            if (old) {
                EscortActorPackageData_ClearNodeList(old);
                operator_delete_sized(old, 0x10);
            }
            ((Struct_1407b94a0_this*)this)->nextNode = entry;
        }
        ((Struct_1407b94a0_this*)this)->firstHandle = 0;
        EscortActorPackageData_ClearNodeList(&((Struct_1407b94a0_this*)this)->firstHandle);
    } catch (...) {
        throw;
    }
    ActorPackageData_dtor(this);
}

// sub_1407b9740  name: EscortActorPackageData::LoadGame  // src: LE_MAP (?LoadGame@EscortActorPackageData@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x6 of EscortActorPackageData)
// sub_1407b9740: resolve form via sub_140637ab0/sub_1401e5860, RTTI cast to TESPackage, store results into a1+0x8/0x10/0x18.
unsigned long long EscortActorPackageData::LoadGame(BGSLoadGameBuffer* apCustomLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407b9740);
    TESEscortPackageData* packageData = 0;  // src: GUESS (medium) (result of sub_14049b3c0 on the package)
    unsigned formKey = 0;  // src: GUESS (medium) (out-param of sub_140637ab0)
    apCustomLoadGameBuffer->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) (resolved form)
    TESPackage* package = (TESPackage*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESPackage_TypeDescriptor, 0);  // src: GUESS (medium) (RTTI cast to TESPackage)
    this->package = package;
    if (package)
        packageData = (TESEscortPackageData*)TESPackage_GetEscortPackageData(package);
    this->packageData = packageData;
    Actor* ref = BGSLoadFormData_GetActor(((Struct_1407b9740_apCustomLoadGameBuffer*)apCustomLoadGameBuffer)->loadFormData);  // src: GUESS (medium) (object reference from string offset 0x28)
    unsigned long long result;  // src: GUESS (medium) (function return value)
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        BSPointerHandleManager_GetHandle(&formKey, ref);
        result = formKey;
        *(unsigned*)&this->actor = formKey;
    } else {
        result = BSUntypedPointerHandle_16_10_hNull;
        *(unsigned*)&this->actor = BSUntypedPointerHandle_16_10_hNull;
    }
    return result;
}

// sub_1407b9580  name: EscortActorPackageData::AddEscortedActor  // src: FO4_PDB (EscortActorPackageData::AddEscortedActor, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.866), agrees with candidate rank 1)
// sub_1407b9580 -- add a distinct non-zero id to the small list embedded at +0x20 (head value, next at +8):
// a duplicate is ignored; if the head is occupied, push it into a new 16-byte node from the global pool.
void EscortActorPackageData::AddEscortedActor(int* ahActor /* name src: FO4_PDB */) {
    SKD_FN(1407b9580);
    Struct_1407b9580_self* self = (Struct_1407b9580_self*)this;
    int* listHead = (int*)&self->escortedActors;  // src: GUESS (medium)
    if (listHead != 0) {
        Struct_1407b9580_cur* cur = (Struct_1407b9580_cur*)listHead;  // src: GUESS (medium)
        do {
            if (cur->actorHandle == *ahActor) return;  // duplicate id: ignore
            cur = (Struct_1407b9580_cur*)cur->next;
        } while (cur != 0);
    }
    int id = *ahActor;  // src: GUESS (medium)
    if (id != 0) {
        if (*listHead != 0) {
            // head is occupied: move its value into a pooled node chained at +0x28
            Node* node = new Node(*listHead);  // src: GUESS (medium)
            node->next = self->next;
            *(Node**)&self->next = node;
            id = *ahActor;
        }
        *listHead = id;
    }
}

// sub_1407b9800  name: EscortActorPackageData::GetNumEscortedActorsOfType  // src: FO4_PDB (order: between 1407b9740 and 1407b9a00; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 531, here 502)
// Walks the 0x20-rooted intrusive list at a1: removes/erases entries matching a key from a2, then counts entries accepted by sub_1402f05b0(a3).
unsigned EscortActorPackageData::GetNumEscortedActorsOfType(Actor* key /* src: GUESS (medium) */, long long param /* src: GUESS (medium) */) {
    SKD_FN(1407b9800);
    Struct_1407b9800_list* list /* src: GUESS (medium) */ = (Struct_1407b9800_list*)this;
    Struct_1407b9800_head* head = (Struct_1407b9800_head*)&list->escortedList;  // src: GUESS (medium)
    Struct_1407b9800_head* cur = head;  // src: GUESS (medium)
    Struct_1407b9800_head* spare;  // src: GUESS (medium)
    Struct_1407b9800_head* node;  // src: GUESS (medium)
    Struct_1407b9800_head* prev;  // src: GUESS (medium)
    char* released;  // src: GUESS (medium)
    if (head) {
        do {
            unsigned handle = cur->handle;  // src: GUESS (medium)
            cur = (Struct_1407b9800_head*)cur->next;
            Actor* obj = 0;  // src: GUESS (medium) [retyped obj -> Actor: GUESS (confidence: medium), read off the code]
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &obj);
            RefHold hold((char*)obj);  // src: GUESS (medium)
            if (obj && ((obj->formFlags & 0x20) != 0 || !obj->IsFollowing(key))) {
                if (handle) {
                    spare = (Struct_1407b9800_head*)list->spare;
                    if (spare || head->handle) {
                        node = head;
                        prev = head;
                        if (head) {
                            while (node->handle != handle) {
                                prev = node;
                                node = (Struct_1407b9800_head*)node->next;
                                if (!node)
                                    goto label18;
                            }
                            if (node != head) {
                                prev->next = node->next;
                                node->next = 0;
                                BSSimpleList_RemoveAll_8c2b0((L*)node, nullptr, 0);
                                released = (char*)node;
                                goto label17;
                            }
                            if (spare) {
                                list->spare = spare->next;
                                head->handle = spare->handle;
                                spare->next = 0;
                                BSSimpleList_RemoveAll_8c2b0((L*)spare, nullptr, 0);
                                released = (char*)spare;
                            label17:
                                operator_delete_sized(released, 0x10);
                                goto label18;
                            }
                            head->handle = 0;
                        }
                    }
                }
            label18:
                if (head->next || head->handle)
                    cur = head;
            }
        } while (cur);
    }
    unsigned count = 0;  // src: GUESS (medium)
    for (; head; head = (Struct_1407b9800_head*)head->next) {
        TESPackage* obj2 = 0;  // src: GUESS (medium) [retyped obj2 -> TESPackage: GUESS (confidence: medium), read off the code]
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(head, &obj2);
        RefHold hold((char*)obj2);  // src: GUESS (medium)
        if (obj2 && TESObjectREFR_GetIsOfType(obj2, (TESBoundObject*)param))
            ++count;
    }
    return count;  // src: GUESS (low)
}
