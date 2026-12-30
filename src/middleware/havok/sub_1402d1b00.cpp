// name: bhkEntityListener::~bhkEntityListener  // src: GUESS (confidence: medium) (releases the entities in the list at +0x10, frees its nodes and the sentinel and puts the vtable back; TESWindListener's destructor calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears the node list at a1+0x10 (release each node's refcount, free it), frees the sentinel, sets vtable.
#include "types/HavokListenerListNode.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/bhkEntityListener.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402d1b00_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d1b00_v2 {
    char* unk00;                        // 00
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_1402d1b00_v2) == 0x10, "Struct_1402d1b00_v2 layout");
}

namespace {
// Struct_1402d1b00_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d1b00_v3 {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* refObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d1b00_v3) == 0x18, "Struct_1402d1b00_v3 layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141823fe8[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_1402d1b00(bhkEntityListener* self) {
    HavokListenerListNode* unk10 = self->trackedObjects;
    char* unk00;
    if (unk10) {
        Struct_1402d1b00_v3* next = (Struct_1402d1b00_v3*)unk10->next;
        if ((char*)next != (char*)unk10) {
            do {
                unk00 = next->next;
                NiRefObject* refObject = (NiRefObject*)next->refObject;
                if (refObject && _InterlockedExchangeAdd((volatile long*)&refObject->_refCount, -1) == 1)
                    refObject->DeleteThis();
                if (MemoryManager_Instance_uiinitFence != 2)
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(next, 0);
                next = (Struct_1402d1b00_v3*)unk00;
                unk10 = self->trackedObjects;
            } while (unk00 != (char*)unk10);
        }
        unk10->prev = unk10;
        *(char**)*(char**)&self->trackedObjects = (char*)self->trackedObjects;
        char* listHead = (char*)self->trackedObjects;
        if (listHead) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(listHead, 0);
            self->trackedObjects = nullptr;
        }
    }
    *(char**)self = hkpEntityListener_vftable;
    return (void**)hkpEntityListener_vftable;
}
