// name: [thunk]:GFxSprite_Slot140d61cf0`adjustor{152}'  // src: GUESS (confidence: medium) (adjustor thunk: takes 0x98 off this and jumps to sub_140d61cf0)
// sub_140d61cf8 -- adjustor thunk: sub_140d61cf0 on the enclosing object (this - 0x98).
// retail runs it before the main menu. From the bytes.
extern "C" unsigned int sub_140d61cf0(char* self);

extern "C" unsigned int sub_140d61cf8(char* self) { return sub_140d61cf0(self - 0x98); }
