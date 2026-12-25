// name: [thunk]:GFxEditTextCharacter_Slot140d93d10`adjustor{152}'  // src: GUESS (confidence: medium) (adjustor thunk: takes 0x98 off this and jumps to sub_140d93d10)
// sub_140d93d18 -- adjustor thunk: sub_140d93d10 on the enclosing object (this - 0x98).
// retail runs it before the main menu. From the bytes.
extern "C" unsigned int sub_140d93d10(char* self);

extern "C" unsigned int sub_140d93d18(char* self) { return sub_140d93d10(self - 0x98); }
