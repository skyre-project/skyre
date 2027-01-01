// name: BSAudioManager::Shutdown  // src: GUESS (confidence: medium) (frees global free-list and message stacks, then tears down the manager's owned sub-objects in order)
// Tears down the global free-list and the owned sub-objects of mgr (sized frees via sub_1415a743c).
#include "types/SoundMessageStack.h"
#include "types/BSAudioManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ccd950_mgr: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSAudioManager (confidence: medium), field names from there)
struct Struct_140ccd950_mgr {
    unsigned char _pad_0[0x8];
    unsigned char messageQueues[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSAudioManager)
    unsigned char activeSounds[0x30];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char objectOutputOverrides[0x30];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char movingSounds[0x30];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkC0[0x28];          // C0  src: SHAPE (embedded object: address only)
    unsigned char audioCache[0x20];          // E8  src: SHAPE (embedded object: address only)
    unsigned char initSettings[0x38];         // 108  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x8];          // 140  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ccd950_mgr) == 0x148, "Struct_140ccd950_mgr layout");
}

namespace {
struct Struct_140ccd950_cursor;
}

// Opaque_140ccd950_queue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccd950_queue;

namespace {
// Struct_140ccd950_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccd950_cursor {
    unsigned char _pad_0[0x20];
    Struct_140ccd950_cursor* freeListHead;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140ccd950_cursor) == 0x28, "Struct_140ccd950_cursor layout");
}

struct Node;

extern "C" void* DAT_143273928;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTHashMap_Clear_d2420(void* self);  // 140cd2420
extern "C" void BSTHashMap_Clear_d24e0(void* self);  // 140cd24e0
extern "C" void HashMapTable_Clear(void* self);  // 140cd25a0
struct BSStringPool__Entry;
extern "C" void BSGameSound_ReleaseNodeList(void* list);  // 140cd4c50
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void ClearCircularList_d2320(void* self);  // 140cd2320
extern "C" void BSTHashMap_Clear(char* self, void* fn, bool b);  // 140cd1a50
extern "C" void* SoundMessageStack_Clear(void* self);  // 140cd4fa0
extern "C" void EmptyFunction_d34f0(void*, void*);  // 140cd34f0

namespace {
__forceinline void relsz(void* p, unsigned n) {
    operator_delete_sized(p, n);
}
}

extern "C" void sub_140ccd950(Struct_140ccd950_mgr* mgr /* src: GUESS (high) */) {
    BSAudioManager* const self = (BSAudioManager*)mgr;  // src: GUESS (medium)
    void** freeListHead = (void**)pFreeSoundInfos;  // src: GUESS (medium)
    if (freeListHead) {
        Struct_140ccd950_cursor* node = (Struct_140ccd950_cursor*)*freeListHead;  // src: GUESS (medium)
        if (node) {
            Struct_140ccd950_cursor* cursor = node;  // src: GUESS (medium)
            do {
                *freeListHead = cursor->freeListHead;
                relsz(node, 0x28);
                cursor = (Struct_140ccd950_cursor*)*freeListHead;
                node = (Struct_140ccd950_cursor*)*freeListHead;
            } while ((char*)*freeListHead);
        }
        relsz(freeListHead, 8);
    }
    char** queueSlot = (char**)&mgr->messageQueues;  // src: GUESS (medium)
    unsigned remaining = 2;  // src: GUESS (medium)
    do {
        Opaque_140ccd950_queue* queue = (Opaque_140ccd950_queue*)*queueSlot;  // src: GUESS (medium)
        if (queue) {
            BSGameSound_ReleaseNodeList(queue);
            relsz(queue, 0x10);
        }
        ++queueSlot;
        --remaining;
    } while (remaining);
    SoundMessageStack* freeStack = (SoundMessageStack*)self->freeMessages;  // src: GUESS (medium)
    if (freeStack) {
        SoundMessageStack_Clear(freeStack);
        relsz(freeStack, 0x18);
    }
    SoundMessageStack* processedStack = (SoundMessageStack*)self->processedMessages;  // src: GUESS (medium)
    if (processedStack) {
        SoundMessageStack_Clear(processedStack);
        relsz(processedStack, 0x18);
    }
    BSFixedString_Release(&mgr->unk140);
    BSFixedString_Release(&mgr->initSettings);
    ClearCircularList_d2320(&mgr->audioCache);
    HashMapTable_Clear(&mgr->unkC0);
    BSTHashMap_Clear((char*)&mgr->movingSounds, (void*)EmptyFunction_d34f0, true);
    BSTHashMap_Clear_d24e0(&mgr->objectOutputOverrides);
    BSTHashMap_Clear_d2420(&mgr->activeSounds);
}
