// name: TESForm::LinkLiveEntriesToOwnerList  // src: GUESS (confidence: low) (scans 0x10-byte entry array for live refs, AddRefs each, links 0x10 nodes into owner->0x130+0xF0 lis)
// Scans a refcounted entry array at container+0x20, and for each live entry links a 0x10-byte node into the per-object list at (*owner)->0x130+0xF0.
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1402cefd0_entryArray_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402cefd0_entryArray_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1402cefd0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cefd0_cur {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cefd0_cur) == 0x10, "Struct_1402cefd0_cur layout");
}

namespace {
struct Struct_1402cefd0_ownerRef;
}

namespace {
// Struct_1402cefd0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cefd0_owner {
    Struct_1402cefd0_ownerRef* ownerRef;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cefd0_owner) == 0x8, "Struct_1402cefd0_owner layout");
}

namespace {
// Struct_1402cefd0_ownerRef_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1402cefd0_ownerRef::unk00; class not known)
struct Struct_1402cefd0_ownerRef_unk00 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x11C];
    char* unk130;  // 130
};
static_assert(sizeof(Struct_1402cefd0_ownerRef_unk00) == 0x138, "Struct_1402cefd0_ownerRef_unk00 layout");
}

namespace {
// Struct_1402cefd0_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cefd0_ownerRef {
    Struct_1402cefd0_ownerRef_unk00* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cefd0_ownerRef) == 0x8, "Struct_1402cefd0_ownerRef layout");
}

namespace {
// Struct_1402cefd0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cefd0_container {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entryArray;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cefd0_container) == 0x28, "Struct_1402cefd0_container layout");
}

namespace {
// Struct_1402cefd0_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cefd0_listHead {
    unsigned int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cefd0_listHead) == 0x10, "Struct_1402cefd0_listHead layout");
}

extern "C" void TESObjectCELL_AddSkyActorRef(TESObjectCELL* self, TESObjectREFR* key);  // 1402d9a90
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESObjectCELL;
struct TESObjectREFR;
extern "C" bool TESObjectREFR_IsActivatingChildren(TESObjectREFR* self);  // 140302bc0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" long long DAT_1431df240;
extern "C" long long DAT_1431df250;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" int sub_1402cefd0(Struct_1402cefd0_container* container /* src: GUESS (medium) */, Struct_1402cefd0_owner* owner /* src: GUESS (medium) */) {
    Struct_1402cefd0_cur* cur = 0;  // src: GUESS (medium)
    unsigned long long endAddr = 0;  // src: GUESS (medium)
    char* entryArrayEnd = 0;  // src: GUESS (medium)
    char* entryArray = (char*)container->entryArray;  // src: GUESS (medium)
    if (entryArray) {
        endAddr = (unsigned long long)&((Struct_1402cefd0_entryArray_el*)entryArray)[container->capacity];
        unsigned char found = 0;  // src: GUESS (low)
        cur = (Struct_1402cefd0_cur*)entryArray;
        // Skip forward to the first entry whose +8 field is non-null.
        do {
            if ((unsigned long long)cur >= endAddr) break;
            if (cur->next)
                found = 1;
            else
                ++cur;
        } while (!found);
        entryArrayEnd = (char*)&((Struct_1402cefd0_entryArray_el*)entryArray)[container->capacity];
    }
    if ((char*)cur != entryArrayEnd) {
        TESObjectREFR* heldEntry = 0;  // src: GUESS (medium)
        char** volatile heldRef = (char**)&heldEntry;  // src: GUESS (medium)
        do {
            TESObjectREFR* entry = (TESObjectREFR*)*(char**)cur;  // src: GUESS (medium)
            heldEntry = entry;
            if (entry)
                _InterlockedIncrement((volatile long*)&entry->_refCount);
            heldEntry = entry;
            Struct_1402cefd0_ownerRef* ownerRef = owner->ownerRef;  // src: GUESS (medium)
            if (entry) {
                if ((entry->formFlags & 0x20) == 0) {
                    long long formType = (long long)entry->data.objectReference;  // src: GUESS (medium)
                    if (formType != pBoundMarker && formType != pRoomMarker) {
                        TESObjectREFR* candidate = 0;  // src: GUESS (low)
                        if (entry->formType == 0x3E)
                            candidate = entry;
                        if (candidate && (ownerRef->cell->unk10 & 0x2000) != 0)
                            TESObjectCELL_AddSkyActorRef((TESObjectCELL*)ownerRef->cell, candidate);
                        if (TESObjectREFR_IsActivatingChildren(heldEntry)) {
                            unsigned* flagsOut = heldEntry->GetHandle((unsigned*)&heldRef);  // src: GUESS (low)
                            Struct_1402cefd0_listHead* listHead = (Struct_1402cefd0_listHead*)(ownerRef->cell->unk130 + 0xF0);  // src: GUESS (medium)
                            if (*flagsOut) {
                                if (listHead->handle) {
                                    if (MemoryManager_Instance_uiinitFence != 2)
                                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                    Struct_1402cefd0_listHead* node = (Struct_1402cefd0_listHead*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                                    if (node) {
                                        node->handle = listHead->handle;
                                        node->next = 0;
                                    } else {
                                        node = 0;
                                    }
                                    node->next = listHead->next;
                                    listHead->next = node;
                                    listHead->handle = *flagsOut;
                                } else {
                                    listHead->handle = *flagsOut;
                                }
                            }
                        }
                    }
                }
            }
            // Release the reference taken above; the last release frees via the object's vtable slot 1.
            if (heldEntry) {
                BSHandleRefObject* refBlock = &static_cast<BSHandleRefObject&>(*heldEntry);  // src: GUESS (low)
                if (((_InterlockedExchangeAdd((volatile long*)&heldEntry->_refCount, -1) - 1) & 0x3FF) == 0)
                    refBlock->DeleteThis();
            }
            do {
                ++cur;
            } while ((unsigned long long)cur < endAddr && !cur->next);
        } while ((char*)cur != entryArrayEnd);
    }
    return 1;
}
