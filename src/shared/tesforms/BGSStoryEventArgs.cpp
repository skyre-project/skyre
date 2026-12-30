// BGSStoryEventArgs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryEventArgs.h
#include "types/BGSStoryEventArgs.h"
#include "types/BGSStoryEventManager.h"
#include "types/StoryEventPayload.h"
#include "global_names.h"  // global names

namespace {
// Struct_140532820_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140532820_self_h {
    unsigned char _pad_0[0x8];
    unsigned char argValues[0x8];  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140532820_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140532820_unk00_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x14];
};
static_assert(sizeof(Struct_140532820_unk00_el) == 0x18, "Struct_140532820_unk00_el layout");
}
namespace {
// Struct_140532820_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140532820_self {
    unsigned char _pad_0[0x4];
    unsigned int eventKey;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140532820_self) == 0x8, "Struct_140532820_self layout");
}
namespace {
// Struct_140532820_argTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140532820_argTable {
    Struct_140532820_unk00_el* eventMembers;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140532820_argTable) == 0x18, "Struct_140532820_argTable layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* BGSStoryEventManager_func();
extern "C" char* BGSStoryEventManager_GetEventMemberArray(void* mgr, unsigned int key);
// 1405332f0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x6F; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
struct BGSStoryEventManager;
namespace {
}
extern "C" char DAT_14198d748[];
extern "C" unsigned int BGSStoryEventManager_FindEntryIndex(BGSStoryEventManager* p, unsigned int idx, int key);

// sub_140532820  name: BGSStoryEventArgs::BGSStoryEventArgs  // src: GUESS (confidence: medium) (writes {-1, eventKey} header, zeroes six slots, fills args from packed buffer per arg-type table)
// sub_140532820: story-event argument record ctor -- header {-1, a2}, six zeroed 8-byte slots (+8..+0x30); looks up the
// event's arg-type table via the singleton (sub_14036dc90 / sub_1405332f0(mgr, a2)) and copies each argument from the
// packed va-list-style buffer a3 into slot i (4 bytes zero-extended for type 0/3, else 8 bytes; 8-byte args re-align a3).
// Runs under alloc tag 0x6F.
BGSStoryEventManager* BGSStoryEventArgs::Construct_140532820(unsigned int eventKey /* src: GUESS (medium) */, char* argBuf /* src: GUESS (medium) */) {
    SKD_FN(140532820);
    BGSStoryEventManager* self /* src: GUESS (medium) */ = (BGSStoryEventManager*)this;
    *(unsigned int*)self = 0xFFFFFFFFu;
    ((Struct_140532820_self*)self)->eventKey = eventKey;
    TagScope g;  // src: GUESS (medium) (RAII alloc-tag guard, restores on exit)
    *(unsigned long long*)&self->registeredEvents.capacity = 0;
    *(unsigned long long*)&self->registeredEvents.size = 0;
    self->registeredEventIDs.pad00 = 0;
    *(unsigned long long*)&self->registeredEventIDs.pad08 = 0;
    *(unsigned long long*)&self->registeredEventIDs.free = 0;
    self->registeredEventIDs.sentinel = nullptr;
    unsigned int key = ((Struct_140532820_self*)self)->eventKey;  // src: GUESS (high)
    if (key != 0xFFFFFFFFu && argBuf) {
        Struct_140532820_argTable* argTable = (Struct_140532820_argTable*)BGSStoryEventManager_GetEventMemberArray(BGSStoryEventManager_func(), key);  // src: GUESS (medium)
        if (argTable && argTable->count) {
            unsigned int idx = 0;  // src: GUESS (medium)
            unsigned int count;  // src: GUESS (medium)
            do {
                unsigned int argType = argTable->eventMembers[idx].unk00;  // src: GUESS (medium)
                if (argType == 0 || argType == 3) {
                    ((unsigned long long*)((Struct_140532820_self_h*)self)->argValues)[idx] = *(unsigned int*)argBuf;
                    argBuf += 4;
                    count = argTable->count;
                    if (idx + 1 < count) {
                        unsigned int nextType = argTable->eventMembers[idx + 1].unk00;  // src: GUESS (medium)
                        int nextSize = (nextType == 0 || nextType == 3) ? 4 : 8;  // src: GUESS (low)
                        count = argTable->count;
                        if (nextSize == 8 && ((unsigned long long)argBuf & 7))
                            argBuf += 4;
                    }
                } else {
                    ((unsigned long long*)((Struct_140532820_self_h*)self)->argValues)[idx] = *(unsigned long long*)argBuf;
                    argBuf += 8;
                    count = argTable->count;
                }
                ++idx;
            } while (idx < count);
        }
    }
    return self;  // src: GUESS (low)
}

// sub_1409d2800  name: BGSStoryEventArgs::BGSStoryEventArgs  // src: GUESS (confidence: medium) (stores vtable first, returns the record pointer, fills four keyed lookups and a tag, so it reads as )
// Constructs StoryEventArguments-style record: vtable, four keyed lookups, two pointers, tag 4.
void* BGSStoryEventArgs::Construct_1409d2800(StoryEventPayload* eventData /* src: GUESS (medium) */, void** target /* src: GUESS (low) */, char* keyA /* src: GUESS (medium) */, char* keyB /* src: GUESS (medium) */, char* keyC /* src: GUESS (medium) */, char* keyD /* src: GUESS (medium) */) {
    SKD_FN(1409d2800);
    BGSStoryEventArgs* record /* src: GUESS (medium) */ = this;
    BGSStoryEventArgs* self = record;  // src: GUESS (low)
    // vtable pointer is written first, before any lookups
    self->vtbl = SkyrimScript_EmptyStoryEventArgConverter_SkyrimScript_vftable;
    unsigned formId = eventData->eventId;  // src: GUESS (medium)
    // 16-bit signed key built from two signed bytes
    int key0 = (int)(signed char)keyA[0] + ((int)(signed char)keyA[1] << 8);  // src: GUESS (medium)
    self->ref1MemberIndex = BGSStoryEventManager_FindEntryIndex((BGSStoryEventManager*)BGSStoryEventManager_func(), formId, key0);
    unsigned formId1 = eventData->eventId;  // src: GUESS (medium)
    int key1 = (int)(signed char)keyB[0] + ((int)(signed char)keyB[1] << 8);  // src: GUESS (medium)
    self->ref2MemberIndex = BGSStoryEventManager_FindEntryIndex((BGSStoryEventManager*)BGSStoryEventManager_func(), formId1, key1);
    unsigned formId2 = eventData->eventId;  // src: GUESS (medium)
    int key2 = (int)(signed char)keyC[0] + ((int)(signed char)keyC[1] << 8);  // src: GUESS (medium)
    self->locationMemberIndex = BGSStoryEventManager_FindEntryIndex((BGSStoryEventManager*)BGSStoryEventManager_func(), formId2, key2);
    unsigned formId3 = eventData->eventId;  // src: GUESS (medium)
    int key3 = (int)(signed char)keyD[0] + ((int)(signed char)keyD[1] << 8);  // src: GUESS (medium)
    self->valueMemberIndex = BGSStoryEventManager_FindEntryIndex((BGSStoryEventManager*)BGSStoryEventManager_func(), formId3, key3);
    self->unk20 = eventData;
    self->virtualMachine = target;
    self->unk30 = 4;
    return record;  // src: GUESS (low)
}
