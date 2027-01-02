// name: SkyrimScript::`anonymous namespace'::RecursiveParentSearch  // src: LE_MAP (?RecursiveParentSearch@?A0xfa5e5c7d@SkyrimScript@@YA_NIPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140a5d7a0: recursive search of the 0x70-offset node tree for key a1; returns found flag
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "types/ExtraMissingRefIDs.h"
#include "skd_ints.h"
#include "types/Character.h"
#include <intrin.h>
struct BSExtraData;
struct BaseExtraList;
struct Character;

extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned int idx);  // 1401573e0
extern "C" char* ExtraDataList_GetActivateParentList(void* self);  // 140168070
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned long long typeId);  // 14017e840
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void BSReadWriteLock_LockForRead(void* lock /* src: GUESS (medium) */);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock /* src: GUESS (medium) */);  // 140ce3510
extern "C" char sub_140a5d7a0(unsigned int formKey /* src: GUESS (medium) */, Character* container /* src: GUESS (medium) */);

namespace {
struct RelGuard {
    char* ref;  // src: GUESS (medium) ref-counted target released on scope exit
    explicit RelGuard(char* r /* src: GUESS (medium) */) : ref(r) {}
    ~RelGuard() {
        if (ref && ((_InterlockedExchangeAdd((volatile long*)(ref + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(ref + 0x20))->DeleteThis();
    }
};
}

extern "C" char sub_140a5d7a0(unsigned formKey /* src: GUESS (medium) */, Character* container /* src: GUESS (medium) */) {
    char found = 0;  // src: GUESS (high) returned match flag
    clib::BSSimpleList<void *>* node = (clib::BSSimpleList<void *>*)ExtraDataList_GetActivateParentList(&container->extraList);  // src: GUESS (medium) head of node list
    if (node) {
        for (;;) {
            if (found) return found;
            unsigned* handle = (unsigned int*)node->item;  // src: GUESS (high) passed to GetSmartPointer
            if (handle) {
                Character* target = 0;  // src: GUESS (medium) resolved node target [retyped target -> Character: GUESS (confidence: medium), read off the code]
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &target);
                RelGuard g((char*)target);  // src: GUESS (low) scope guard that releases target
                if (target) {
                    if (target->formID == formKey) {
                        found = 1;
                    } else {
                        found = sub_140a5d7a0(formKey, target);
                        if (!found) node = node->next;
                    }
                } else {
                    node = node->next;
                }
            }
            if (!node) {
                if (found) return found;
                break;
            }
        }
    }

    char* lock = (char*)&container->extraList._lock;  // src: GUESS (medium) lock passed to LockForRead
    BSReadWriteLock_LockForRead(lock);
    bool hasEntries = BaseExtraList_HasExtra((BaseExtraList*)&container->extraList, 0xB3);  // src: GUESS (low)
    if (lock) BSReadWriteLock_UnlockForRead(lock);
    if (!hasEntries) return found;

    ExtraMissingRefIDs* list = (ExtraMissingRefIDs*)BaseExtraList_GetExtraByType(&container->extraList, 0xB3);  // src: GUESS (low)
    unsigned count = list->numIDs;  // src: GUESS (medium) loop bound
    if (!count) return found;
    clib::BSTArray<void>* items = (clib::BSTArray<void>*)&list->IDs;  // src: GUESS (low) small-buffer or heap storage
    unsigned capacity = items->capacity;  // src: GUESS (low) inline when <= 1
    unsigned index = 0;  // src: GUESS (medium) loop counter
    u64 offset = 0;  // src: GUESS (medium) byte offset into item storage
    do {
        char* item = (capacity <= 1) ? (char*)items : ((char *)items->data);  // src: GUESS (medium)
        if (*(unsigned*)(item + offset) == formKey) return 1;
        offset += 8;
        ++index;
    } while (index < count);
    return found;
}
