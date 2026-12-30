// name: UI_ScrollingList::GetField80  // src: GUESS (confidence: low) (reads the field at that offset; nothing else happens)
#include "types/UI_ScrollingList.h"

extern "C" unsigned int sub_140142cd0(UI_ScrollingList* self) {
    return self->selectedIndex;
}
