// name: GFxDrawTextImpl::SetMultiline  // src: SCALEFORM_SDK (slot 14 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
// sub_141184550: sets or clears bit 4 (value 0x04) of the flag byte at +0x1C6 of the object that the task holds at +0x18.

namespace {
// Struct_141184550_task: the part of the task this function uses; src: SHAPE (a view, class not known)
struct Struct_141184550_task {
    unsigned char _pad_0[0x18];
    unsigned char* unk18;  // 18  object whose flag byte is changed
};
static_assert(sizeof(Struct_141184550_task) == 0x20, "Struct_141184550_task layout");

// Struct_141184550_target: the part of the held object this function uses; src: SHAPE (a view, class not known)
struct Struct_141184550_target {
    unsigned char _pad_0[0x1C6];
    unsigned char unk1C6;  // 1C6  flag byte, bit 4 is set or cleared
};
static_assert(sizeof(Struct_141184550_target) == 0x1C7, "Struct_141184550_target layout");
}

extern "C" void sub_141184550(Struct_141184550_task* task /* src: GUESS (high) */,
                              unsigned char enable /* src: GUESS (medium) (true sets the bit, false clears it) */) {
    Struct_141184550_target* target = (Struct_141184550_target*)task->unk18;
    if (enable)
        target->unk1C6 |= 0x04;
    else
        target->unk1C6 &= 0xFB;
}
