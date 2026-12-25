// name: GFxDisplayList::PropagateKeyEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.683; declared void GFxDisplayList::PropagateKeyEvent(GFxEventId const &,int *))
// Passes a key event to every character of the list that ActionScript can reach. The list may get shorter meanwhile.
#include "types/GFxDisplayList.h"
#include "types/GFxEventId.h"

namespace {
struct CharacterArray {
    char** items;                       // 00
    unsigned long long count;           // 08
};
}  // namespace

extern "C" void sub_140d3b160(GFxDisplayList* self, const GFxEventId* event, int* keyMask) {
    GFxDisplayList* characters = self;
    const unsigned long long count = characters->DisplayObjectArray_Size;
    for (unsigned long long i = 0; i < count; ++i) {
        char* character = ((char**)characters->DisplayObjectArray)[i];
        if (!(*(bool (**)(void*))(*(char**)character + 0x20))(character))  // IsCharASCharacter
            continue;
        (*(void (**)(void*, const GFxEventId*, int*))(*(char**)character + 0x148))(character, event, keyMask);  // PropagateKeyEvent
        if (i + 1 >= characters->DisplayObjectArray_Size)
            break;
    }
}
