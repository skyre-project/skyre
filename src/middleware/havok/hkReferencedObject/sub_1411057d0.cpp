// name: hkbBehaviorClient_handleCharacterCommand  // src: GUESS (confidence: medium) (Havok's behaviour visual debugger client; its warning names the file "VisualDebugger\Client\hkbBehaviorClient.cpp"; sub_141105490 passes the client and the command)
// sub_1411057d0: applies a character command from the behaviour server to the client's list of characters: kind 0
// removes the character (warning when it is not there), 1 marks it active, 2 inactive; every listener is told, with
// the character's id and name.
#include "havok_error.h"

namespace {
struct Struct_1411057d0_listener {  // hkbBehaviorClient listener
    virtual void vf0();
    virtual void vf1();
    virtual void characterRemoved(void* client, unsigned long long id, const char* name);  // 10  src: GUESS (medium)
    virtual void characterDeactivated(void* client, unsigned long long id, const char* name);  // 18  src: GUESS (medium)
    virtual void characterActivated(void* client, unsigned long long id, const char* name);  // 20  src: GUESS (medium)
};

struct Struct_1411057d0_character {  // the client's record of a character
    unsigned char _pad_0[0x78];
    unsigned long long name;  // 78 hkStringPtr: the text, the lowest bit says it owns it
    unsigned char _pad_80[0x28];
    bool active;  // A8
};
static_assert(sizeof(Struct_1411057d0_character) == 0xB0, "Struct_1411057d0_character layout");

struct Struct_1411057d0_client {  // hkbBehaviorClient
    unsigned char _pad_0[0x20];
    Struct_1411057d0_character** characters;  // 20 hkArray<hkRefPtr<character>>
    int numCharacters;                        // 28
    unsigned char _pad_2C[0x4];
    Struct_1411057d0_listener** listeners;  // 30
    int numListeners;                       // 38
};
static_assert(sizeof(Struct_1411057d0_client) == 0x40, "Struct_1411057d0_client layout");

struct Struct_1411057d0_command {
    unsigned char _pad_0[0x10];
    unsigned long long characterId;     // 10
    unsigned char kind;                 // 18 0: removed, 1: activated, 2: deactivated
};
static_assert(sizeof(Struct_1411057d0_command) == 0x20, "Struct_1411057d0_command layout");

const unsigned long long kStringOwnedFlag = 1;  // src: HAVOK_SDK (hkStringPtr::OWNED_FLAG)
const char* NameText(unsigned long long name) { return (const char*)(name & ~kStringOwnedFlag); }
}

extern "C" Struct_1411057d0_character* hkbBehaviorClient_getCharacterStateById(Struct_1411057d0_client* client, unsigned long long id);  // 141104fb0: finds a character by id
extern "C" unsigned long long* hkStringPtr_ctor_a7740(unsigned long long* self, const unsigned long long* other);  // 140aa7740: hkStringPtr copy constructor
extern "C" void hkStringPtr_dtor(unsigned long long* self);  // 140aa77d0: hkStringPtr::~hkStringPtr
extern "C" void hkReferencedObject_AddReference(void* object);  // 140aa26b0: hkReferencedObject::addReference
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770: hkReferencedObject::removeReference

extern "C" void sub_1411057d0(Struct_1411057d0_client* client /* src: GUESS (high) */, const Struct_1411057d0_command* command /* src: GUESS (high) */) {
    switch (command->kind) {
    case 0: {
        Struct_1411057d0_character* character = hkbBehaviorClient_getCharacterStateById(client, command->characterId);
        if (!character) {
            havok::ReportWarning("Character does not exist in client.", 0x4FDA0113, "VisualDebugger\\Client\\hkbBehaviorClient.cpp", 0x209);
            return;
        }
        unsigned long long name;
        hkStringPtr_ctor_a7740(&name, &character->name);
        hkReferencedObject_AddReference(character);
        int index = -1;
        for (int i = 0; i < client->numCharacters; ++i) {
            if (client->characters[i] == character) {
                index = i;
                break;
            }
        }
        // removeAt: the reference goes, the last one moves into the gap
        Struct_1411057d0_character** characters = client->characters;
        if (characters[index])
            hkReferencedObject_RemoveReference(characters[index]);
        characters[index] = nullptr;
        --client->numCharacters;
        if (client->numCharacters != index)
            client->characters[index] = client->characters[client->numCharacters];
        hkReferencedObject_RemoveReference(character);
        for (int i = 0; i < client->numListeners; ++i)
            client->listeners[i]->characterRemoved(client, command->characterId, NameText(name));
        hkStringPtr_dtor(&name);
        return;
    }
    case 1: {
        Struct_1411057d0_character* character = hkbBehaviorClient_getCharacterStateById(client, command->characterId);
        if (!character)
            return;
        character->active = true;
        for (int i = 0; i < client->numListeners; ++i)
            client->listeners[i]->characterActivated(client, command->characterId, NameText(character->name));
        return;
    }
    case 2: {
        Struct_1411057d0_character* character = hkbBehaviorClient_getCharacterStateById(client, command->characterId);
        if (!character)
            return;
        character->active = false;
        for (int i = 0; i < client->numListeners; ++i)
            client->listeners[i]->characterDeactivated(client, command->characterId, NameText(character->name));
        return;
    }
    default:
        return;
    }
}
