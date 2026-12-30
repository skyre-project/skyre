// name: UI_ButtonList::ClearCurrentAndAdvance  // src: GUESS (confidence: low) (blanks text of list[idx] via SetText0, calls vslot 0x30, then increments idx)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140119700: calls sub_1415f2210 on obj->list[obj->idx], then vcall slot 0x30(elem, 0), then ++obj->idx; returns obj.

namespace {
// Struct_140119700_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140119700_o {
    unsigned char _pad_0[0x70];
    char* buttons;                        // 70  src: GUESS (medium)
    unsigned char _pad_78[0x5C];
    unsigned int buttonCount;                 // D4  src: GUESS (low)
};
static_assert(sizeof(Struct_140119700_o) == 0xD8, "Struct_140119700_o layout");
}
extern "C" void UI_Button3_SetText(char* self, const char* text);  // 1415f2210

extern "C" char* sub_140119700(char** buttonList /* src: GUESS (medium) */) {
    Struct_140119700_o* o = (Struct_140119700_o*)*buttonList;
    UI_Button3_SetText(((char**)o->buttons)[o->buttonCount], 0);
    o = (Struct_140119700_o*)*buttonList;
    char* button = ((char**)o->buttons)[o->buttonCount];
    (*(void (**)(void*, int))(*(char**)button + 0x30))(button, 0);
    char* result = *buttonList;
    ++*(unsigned int*)(*buttonList + 0xd4);
    return result;
}
