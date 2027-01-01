// name: GMsgFormat::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs the destructor and frees 0x3F8 bytes with bit 0 of the flags)
// sub_140d709a0: run sub_140d70780(this); if (flags & 1) free-with-size(this, 0x3f8); return this.
extern "C" void GMsgFormat_dtor(char* self);  // 140d70780
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_140d709a0(char* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GMsgFormat_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(char*, unsigned))operator_delete_sized)(self, 0x3f8);
    return self;
}
