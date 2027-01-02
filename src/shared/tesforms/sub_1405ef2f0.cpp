// name: TESTopic::ProcessInfoQueue  // src: GUESS (confidence: low) (walks a linked list of entries, allocates 0x58-byte records, links them, and releases a refcounted h)
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/DialogueResponseEntry.h"
#include "types/MemoryManager.h"
#include "types/TESTopicInfo.h"
#include "types/TESTopic.h"
#include <intrin.h>
// sub_1405ef2f0: walk a2 list, allocate/link 0x58-byte records via sub_1405ed830, then release handle v4.
#include <windows.h>

namespace {
// Struct_1405ef2f0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ef2f0_owner {
    unsigned char _pad_0[0x68];
    unsigned int speakerHandle;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ef2f0_owner) == 0x6C, "Struct_1405ef2f0_owner layout");
}

struct PlayerCharacter;

namespace {
// Struct_1405ef2f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ef2f0_entry {
    unsigned char _pad_0[0x11];
    char needsRefresh;  // 11  src: GUESS (low)
    unsigned char _pad_12[0x26];
    void* topic;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ef2f0_entry) == 0x40, "Struct_1405ef2f0_entry layout");
}

namespace {
// Struct_1405ef2f0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ef2f0_list {
    unsigned char _pad_0[0x8];
    void* head;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ef2f0_list) == 0x10, "Struct_1405ef2f0_list layout");
}

namespace {
// Struct_1405ef2f0_handle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ef2f0_handle {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1405ef2f0_handle) == 0x28, "Struct_1405ef2f0_handle layout");
}

extern "C" long long sub_140163c40(void* self, void* param_2);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void TESTopic_GetMatchingInfo_ef390(void* self, void* allowMask, void* viewer, void* speaker);  // 1403ef390
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char* MenuTopic_DeletingDtor(char* self, unsigned flags);  // 1405f2420
extern "C" DialogueResponseEntry* MenuTopic_ctor(DialogueResponseEntry* a, void* b, TESTopic* c, TESTopicInfo* d, void* e, bool f);  // 1405ed830
extern "C" void sub_140163b50(void* a, void* b);
extern "C" PlayerCharacter* DAT_143230778;

typedef void* (*fn_1403ef390_t)(void*, void*, void*, void*);

extern "C" int sub_1405ef2f0(Struct_1405ef2f0_owner* owner /* src: GUESS (low) */, Struct_1405ef2f0_list* list /* src: GUESS (medium) */) {
    Struct_1405ef2f0_handle* handleRaw = 0;  // src: GUESS (low)
    char returnFlag = BSPointerHandleManagerInterface_GetSmartPointer(&owner->speakerHandle, (char**)&handleRaw);  // src: GUESS (low)
    TESObjectREFR* handle = (TESObjectREFR*)handleRaw;  // src: GUESS (low)
    if (list) {
        if (handleRaw) {
            clib::BSSimpleList<void *>* node = (clib::BSSimpleList<void *>*)list->head;  // src: GUESS (medium)
            while (node) {
                if (!node->next && !node->item)
                    break;
                Struct_1405ef2f0_entry* entry = (Struct_1405ef2f0_entry*)node->item;  // src: GUESS (medium)
                if (entry->needsRefresh) {
                    TESTopic* topic = (TESTopic*)entry->topic;  // src: GUESS (low)
                    char flag = 0;  // src: GUESS (low)
                    TESTopicInfo* found = (TESTopicInfo*)(((fn_1403ef390_t)TESTopic_GetMatchingInfo_ef390)(topic, &flag, handle, g_pPlayer));  // src: GUESS (low)
                    if (found) {
                        if (!flag) {
                            DialogueResponseEntry* mem = (DialogueResponseEntry*)MemoryManager::Instance().Allocate(0x58, 0, 0);  // src: GUESS (medium)
                            DialogueResponseEntry* rec;  // src: GUESS (medium)
                            if (mem)
                                rec = MenuTopic_ctor(mem, topic->ownerQuest, topic, found, handle, 0);  // src: GUESS (low)
                            else
                                rec = 0;
                            rec->currentResponse = &rec->responses;
                            node->item = rec;
                            if (sub_140163c40(&handle->extraList, handle) == (long long)entry) {
                                sub_140163b50(&handle->extraList, rec);
                                (*(void (**)(void*, unsigned))(*(char**)handle + 0x50))(handle, 0x80000000u);
                            }
                            returnFlag = (char)(long long)MenuTopic_DeletingDtor((char*)entry, 1);  // src: GUESS (low)
                        }
                    }
                }
                node = node->next;
            }
        }
    }
    if (handle) {
        long oldRefCount = _InterlockedExchangeAdd((volatile long*)&handle->_refCount, -1);  // src: GUESS (medium)
        long newRefCount = oldRefCount - 1;  // src: GUESS (low)
        returnFlag = newRefCount;
        if ((newRefCount & 0x3ff) == 0)
            returnFlag = ((long long (*)(void*))(*(const NiRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*handle))->DeleteThis)((char **)&static_cast<BSHandleRefObject&>(*handle));
    }
    return returnFlag;  // src: GUESS (low)
}
