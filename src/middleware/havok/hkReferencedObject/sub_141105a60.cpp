// name: hkbBehaviorClient::processCharacterStepInfo  // src: GUESS (confidence: medium) (finds the character's record and takes over the time and the world transform; receiveObjectCallback calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141105a60: hkbBehaviorClient character pose update handler
#include "types/Struct_141105150.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141105a60_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141105a60_v5 {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141105a60_v5) == 0xE8, "Struct_141105a60_v5 layout");
}

namespace {
// Struct_141105a60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141105a60_a1 {
    unsigned char _pad_0[0x30];
    char* listeners;                        // 30  src: GUESS (medium)
    int listenerCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141105a60_a1) == 0x40, "Struct_141105a60_a1 layout");
}

namespace {
// Struct_141105a60_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141105a60_a2 {
    unsigned char _pad_0[0x10];
    long long characterId;                    // 10  src: GUESS (medium)
    float deltaTime;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0xF];
    unsigned char unk30;  // 30
    unsigned char _pad_31[0xF];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0xF];
    void* contacts;                        // 50  src: GUESS (medium)
    int contactCount;                          // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    void* events;                        // 60  src: GUESS (medium)
    int eventCount;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_141105a60_a2) == 0x70, "Struct_141105a60_a2 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
}

extern "C" char* hkbBehaviorClient_getCharacterStateById(char* self, long long a2);  // 141104fb0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

extern "C" void** DAT_1420bce08;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141105a60(Struct_141105a60_a1* self /* src: GUESS (medium) */, Struct_141105a60_a2* stepInfo /* src: GUESS (medium) */) {
    Struct_141105150* element = (Struct_141105150*)hkbBehaviorClient_getCharacterStateById((char*)self, stepInfo->characterId);
    if (element) {
        element->unkAC = stepInfo->deltaTime + element->unkAC;
        *(__m128*)((Struct_141105a60_v5*)element)->unkC0 = *(__m128*)&stepInfo->unk20;
        *(__m128*)((Struct_141105a60_v5*)element)->unkD0 = *(__m128*)&stepInfo->unk30;
        *(__m128*)((Struct_141105a60_v5*)element)->unkE0 = *(__m128*)&stepInfo->unk40;

        int unk58 = stepInfo->contactCount;
        int contactCapacity = element->unkFC & 0x3FFFFFFF;
        if (contactCapacity < unk58) {
            int doubledContacts = 2 * contactCapacity;
            int contactsNeeded = unk58;
            if (unk58 < doubledContacts)
                contactsNeeded = doubledContacts;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&element->contacts, contactsNeeded, 0x30);
        }
        element->contactCount = unk58;
        hkString_memCpy((char*)element->contacts, (char*)stepInfo->contacts, (char*)(uintptr_t)(unsigned int)(0x30 * stepInfo->contactCount));

        int unk68 = stepInfo->eventCount;
        int eventCapacity = element->unk10C & 0x3FFFFFFF;
        if (eventCapacity < unk68) {
            int doubledEvents = 2 * eventCapacity;
            int eventsNeeded = unk68;
            if (unk68 < doubledEvents)
                eventsNeeded = doubledEvents;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&element->unk100, eventsNeeded, 0x30);
        }
        element->unk108 = unk68;
        hkString_memCpy((char*)element->unk100, (char*)stepInfo->events, (char*)(uintptr_t)(unsigned int)(0x30 * stepInfo->eventCount));

        int index = 0;
        if (self->listenerCount > 0) {
            int64_t offset = 0;
            do {
                void* listener = *(void**)(self->listeners + offset);
                (*(void(__fastcall**)(void*, char*, uint64_t, float))(*(char**)listener + 0x38))(
                    listener,
                    (char*)self,
                    stepInfo->characterId,
                    stepInfo->deltaTime);
                ++index;
                offset += 8;
            } while (index < self->listenerCount);
        }
    }
}
