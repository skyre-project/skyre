// name: LoadBoundRefWithExtraDataChain  // src: GUESS (confidence: medium) (reads formID and extra list from load buffer, rebuilds ExtraDataList nodes, called from Projectile::)
// sub_14022a610: deserializes a bound object form reference and its ExtraDataList chain
#include "types/NiRefObject.h"
#include "types/ExtraUniqueID.h"
#include "types/MemoryManager.h"
#include "types/BaseExtraList.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/TESBoundObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14022a610_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14022a610_item {
    unsigned char _pad_0[0x18];
    unsigned int lock;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022a610_item) == 0x1C, "Struct_14022a610_item layout");
}

namespace {
// Struct_14022a610_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022a610_ref {
    unsigned char _pad_0[0x40];
    void* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x28];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14022a610_ref) == 0x78, "Struct_14022a610_ref layout");
}

struct RefHandle {
    unsigned handle;
};

extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" BaseExtraList* ExtraDataList_ctor(char* self);  // 140157420
extern "C" void ExtraDataList_dtor_57470(void* self);  // 140157470
extern "C" void ExtraDataList_SetReferenceHandle(char* list, const RefHandle* handle);  // 140161750
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" void* ExtraDataList_GetLeveledItemBase(void* self);  // 140166f90
extern "C" void ExtraDataList_LoadGame(char* list, BGSLoadGameBuffer* buf);  // 140175910
extern "C" long long* BaseExtraList_GetExtraByType(long long self, unsigned long long typeId);  // 14017e840
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* obj, long offset, void* from, void* to, int isRef);  // 1415a97da

extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba80[];
extern "C" unsigned DAT_14219e55c;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct ExtraDataItem {
    void* vftable;
    void* data;
    char pad[0x10];

    static void* operator new(size_t size) {
        return MMAlloc(size);
    }
    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline ExtraDataItem() {
        ExtraDataList_ctor((char*)this);
    }
    __forceinline ~ExtraDataItem() {
        ExtraDataList_dtor_57470(this);
    }
};

struct ListNode {
    ExtraDataItem* item;
    ListNode* next;

    static void* operator new(size_t size) {
        return MMAlloc(size);
    }
    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline ListNode() : item(nullptr), next(nullptr) {}
    __forceinline explicit ListNode(ExtraDataItem* it) : item(it), next(nullptr) {}
};

struct ReadLockGuard {
    unsigned* lock;
    __forceinline explicit ReadLockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};

struct RefPtrGuard {
    char* ptr;
    __forceinline RefPtrGuard() : ptr(nullptr) {}
    __forceinline ~RefPtrGuard() {
        char* p = ptr;
        if (p) {
            char* refObj = p + 0x20;
            int prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

struct TargetEntry {
    void* form;
    ListNode* list;
    unsigned unk10;
};

}  // namespace

extern "C" void sub_14022a610(TargetEntry* entry /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */, TESBoundObject* form /* src: GUESS (medium) */) {
    int formID = 0;
    stream->ReadTag3(&formID);
    TESForm* rawForm = TESForm_GetFormByNumericID(formID);
    entry->form = RTDynamicCast_a97da(rawForm, 0, desc_1420db9f8, desc_1420dba80, 0);
    stream->LoadDataEndian(&entry->unk10, 4);

    unsigned count = stream->ReadVarCount();
    if (count) {
        entry->list = new ListNode();
        if (count) {
            u64 rem = count;
            do {
                ExtraDataItem* item = new ExtraDataItem();
                ExtraDataList_LoadGame((char*)item, stream);

                bool hasRef;
                {
                    ReadLockGuard guard((unsigned*)&((Struct_14022a610_item*)item)->lock);
                    hasRef = BaseExtraList_HasExtra((char*)item, 0x1Cu);
                }

                if (hasRef) {
                    unsigned handleTmp;
                    unsigned* hPtr = ExtraDataList_GetContainerReferenceHandle(item, &handleTmp);
                    RefPtrGuard refGuard;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hPtr, &refGuard.ptr);
                    Struct_14022a610_ref* ref = (Struct_14022a610_ref*)refGuard.ptr;
                    if (!ref || !entry->form || (ref->baseObject != entry->form && !ExtraDataList_GetLeveledItemBase(&ref->extraList))) {
                        RefHandle nullHandle;
                        nullHandle.handle = BSUntypedPointerHandle_16_10_hNull;
                        ExtraDataList_SetReferenceHandle((char*)item, &nullHandle);
                    }
                }

                if (!item->data) {
                    delete item;
                    item = nullptr;
                } else if (form) {
                    ExtraUniqueID* extra = (ExtraUniqueID*)BaseExtraList_GetExtraByType((long long)item, 0x9Fu);
                    if (extra) {
                        extra->baseID = form->formID;
                    }
                }

                ListNode* cur = entry->list;
                if (item) {
                    for (ListNode* next = cur->next; next; next = next->next) {
                        cur = next;
                    }
                    if (cur->item) {
                        cur->next = new ListNode(item);
                    } else {
                        cur->item = item;
                    }
                }
                --rem;
            } while (rem);
        }
    }

    ListNode* head = entry->list;
    if (head && !head->next && !head->item) {
        head->item = nullptr;
        operator_delete_sized(head, 0x10);
        entry->list = nullptr;
    }
}
