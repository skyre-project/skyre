// name: GFxMovieRoot::ActionEntry::Execute  // src: GUESS (confidence: high) (the four kinds of entries of the action queue)
// Runs one entry of the list of scripts that are waiting, unless the character that it is for has been taken away meanwhile.
#include "gfx_event.h"
#include "gfx_fn_call.h"

namespace {
enum EntryType { kEntryNone,
                 kEntryBuffer,
                 kEntryEvent,
                 kEntryFunction,
                 kEntryCFunction };  // GFxMovieRoot::ActionEntry::EntryType

struct Character {  // GFxASCharacter
    void** vtbl;                        // 00
    char unk08[0x8E];                   // 08
    unsigned char unk96_0 : 4;          // 96
    unsigned char isUnloaded : 1;  // src: GUESS (confidence: medium)
    unsigned char unk96_5 : 3;

    template <class... Arguments>
    __forceinline void Call(int slot, Arguments... arguments) {
        ((void (*)(Character*, Arguments...))vtbl[slot])(this, arguments...);
    }
};
enum Slots { kExecuteBuffer = 0x53,
             kExecuteEvent = 0x54,
             kExecuteFunction = 0x55,
             kExecuteCFunction = 0x56 };

struct ActionEntry {  // GFxMovieRoot::ActionEntry
    ActionEntry* next;                  // 00
    int type;                           // 08
    Character* character;               // 10
    void* actionBuffer;                 // 18
    gfx::EventId event;                 // 20
    gfx::FunctionRef function;          // 30
    void* cFunction;                    // 48
    char arguments[0x18];               // 50  GArray<GASValue>
};
static_assert(offsetof(ActionEntry, event) == 0x20 && offsetof(ActionEntry, cFunction) == 0x48 && offsetof(ActionEntry, arguments) == 0x50,
              "GFxMovieRoot::ActionEntry layout");
}  // namespace

extern "C" void sub_140d46df0(ActionEntry* self) {
    Character* character = self->character;
    if (!character || character->isUnloaded)
        return;
    switch (self->type) {
    case kEntryBuffer:
        character->Call(kExecuteBuffer, self->actionBuffer);
        break;
    case kEntryEvent:
        character->Call(kExecuteEvent, &self->event);
        break;
    case kEntryFunction:
        character->Call(kExecuteFunction, &self->function, &self->arguments);
        break;
    case kEntryCFunction:
        character->Call(kExecuteCFunction, self->cFunction, &self->arguments);
        break;
    }
}
