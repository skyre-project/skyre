// name: GFxLogBase<GASGlobalContext>::`scalar deleting destructor'_140d1cf20  // src: GUESS (confidence: low) (sets the vtable 141a28ce8 and frees the object with bit 0 of the flags)
// sub_140d1cf20: vtable store + conditional sized delete (scalar deleting dtor shape)
extern "C" void operator_delete_sized(unsigned long long*, unsigned long long);  // 1415a743c
extern "C" char DAT_141a28ce8[];

extern "C" unsigned long long* sub_140d1cf20(unsigned long long* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self[0] = (unsigned long long)DAT_141a28ce8;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x8);
    return self;
}
