// name: GFxASCharacter::InvokeEventHandlers  // src: GUESS (confidence: medium) (calls every function that the table at E0 has for an event; the arguments fit the library's declaration)
// Calls the functions that the movie has set for this event. Returns whether there is an entry for it.
#include <intrin.h>
#include "gfx_environment.h"
#include "gfx_event.h"
#include "gfx_hash.h"

namespace {
struct HandlerArray {  // GArray<GASValue>
    gfx::Value* items;                  // 00
    size_t size;                        // 08
    size_t capacity;                    // 10
};
struct HandlerEntry {  // of the table from events to their functions
    long long next;                     // 00
    size_t place;                       // 08
    gfx::EventId event;                 // 10
    HandlerArray handlers;              // 20
};
struct ASCharacter {  // GFxASCharacter
    char unk00[0x98];                   // 00
    char objectInterface[0x48];         // 98  GASObjectInterface
    gfx::HashTable* eventHandlers;      // E0
};
static_assert(sizeof(HandlerEntry) == 0x38 && offsetof(ASCharacter, eventHandlers) == 0xE0, "layout");
}  // namespace

extern "C" long long GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_findIndex(gfx::HashTable* const* table, const gfx::EventId* event);  // 140d30130: the index of the event, or -1
extern "C" bool sub_140d35d60(ASCharacter* self, gfx::Environment* environment, const gfx::EventId* event) {
    // The handlers of the keyboard are for all keys.
    gfx::EventId key;
    if (event->id == gfx::kEventKeyDown || event->id == gfx::kEventKeyUp)
        gfx::InitEvent(&key, event->id);
    else
        _mm_storeu_si128((__m128i*)&key, _mm_loadu_si128((const __m128i*)event));

    const long long index = GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_findIndex(&self->eventHandlers, &key);
    if (index < 0)
        return false;
    const HandlerArray& handlers = self->eventHandlers->Entries<HandlerEntry>()[index].handlers;
    const size_t count = handlers.size;
    for (size_t i = 0; i < count; ++i)
        GAS_Invoke_26750(&handlers.items[i], nullptr, self->objectInterface, environment, 0, environment->stack.TopIndex() + 1, nullptr);
    return true;
}
