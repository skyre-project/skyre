// name: UI_ButtonList::ClearCurrentAndAdvance  // src: GUESS (confidence: low) (blanks text of list[idx] via SetText0, calls vslot 0x30, then increments idx)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140119700: calls sub_1415f2210 on obj->list[obj->idx], then vcall slot 0x30(elem, 0), then ++obj->idx; returns obj.
#include "types/UI_detailsPage.h"

extern "C" void UI_Button3_SetText(char* self, const char* text);  // 1415f2210

extern "C" char* sub_140119700(char** buttonList /* src: GUESS (medium) */) {
    UI_detailsPage* o = (UI_detailsPage*)*buttonList;
    UI_Button3_SetText(((char**)o->buttons.data)[((unsigned int)o->buttonCount)], 0);
    o = (UI_detailsPage*)*buttonList;
    char* button = ((char**)o->buttons.data)[((unsigned int)o->buttonCount)];
    (*(void (**)(void*, int))(*(char**)button + 0x30))(button, 0);
    char* result = *buttonList;
    ++*(unsigned int*)(*buttonList + 0xd4);
    return result;
}
