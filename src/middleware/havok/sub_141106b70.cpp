// name: hkbBehaviorClient::handleBehaviorEvents  // src: GUESS (confidence: medium) (called for a hkbBehaviorEventsInfo; it calls the listeners' onBehaviorEventsChanged)
// The visual debugger's client was told which events a character's behaviour knows: keeps their numbers and tells the listeners.
#include <stddef.h>
#include "havok_array_copy.h"
#include "havok_error.h"
#include "types/hkbBehaviorEventsInfo.h"

struct BehaviorClient;

namespace {
struct BehaviorClientListener {  // hkbBehaviorClientListener
    virtual void Destroy(unsigned int flags);
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void onBehaviorEventsChanged(BehaviorClient* client, uint64_t characterId, const char* name);  // 48
};
struct CharacterInfo {  // what the client remembers for each character
    unsigned char unk00[0x30];                  // 00
    clib::hkArrayOf<int16_t> externalEventIds;  // 30
    unsigned char unk40[0x78 - 0x40];           // 40
    uintptr_t nameAndFlag;                      // 78  a hkStringPtr; the lowest bit says who owns the text
};
static_assert(offsetof(CharacterInfo, externalEventIds) == 0x30 && offsetof(CharacterInfo, nameAndFlag) == 0x78, "CharacterInfo layout");
constexpr uintptr_t kOwnsText = 1;
}  // namespace

struct BehaviorClient {  // hkbBehaviorClient
    unsigned char unk00[0x30];                           // 00
    clib::hkArrayOf<BehaviorClientListener*> listeners;  // 30
};

extern "C" CharacterInfo* hkbBehaviorClient_getCharacterStateById(const BehaviorClient* self, uint64_t characterId);  // 141104fb0: finds a character

extern "C" void sub_141106b70(BehaviorClient* self, const hkbBehaviorEventsInfo* info) {
    CharacterInfo* character = hkbBehaviorClient_getCharacterStateById(self, info->characterId);
    if (!character) {
        havok::ReportWarning("Character does not exist in client.", 0x4FDA0114, "VisualDebugger\\Client\\hkbBehaviorClient.cpp", 0x3A0);
        return;
    }
    havok::AssignArray(character->externalEventIds, info->externalEventIds);
    for (int i = 0; i < self->listeners.size; ++i)
        self->listeners.items[i]->onBehaviorEventsChanged(self, info->characterId, (const char*)(character->nameAndFlag & ~kOwnsText));
}
