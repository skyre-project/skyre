// name: [thunk]:sub_140dd84f0`adjustor{152}'  // src: GUESS (confidence: high) (takes 0x98 off this and jumps to sub_140dd84f0)
// sub_140dd84f8: this-adjusting thunk (-0x98) to sub_140dd84f0.
struct Opaque_140dd84f8_self;
extern "C" unsigned int Return3_d84f0(char* self);  // 140dd84f0

extern "C" unsigned int sub_140dd84f8(Opaque_140dd84f8_self* self) {
    return Return3_d84f0((char*)self - 0x98);
}
