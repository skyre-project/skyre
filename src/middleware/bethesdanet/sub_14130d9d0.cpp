// name: bnet::Telemetry::FlushCallback::`scalar deleting destructor'_14130d9d0  // src: GUESS (confidence: medium) (deleting-dtor wrapper: base dtor, then conditional free (size 0x508), returns this)
// sub_14130d9d0: deleting-dtor wrapper: base dtor, then conditional free (size 0x508), returns this
extern "C" void sub_14130ca20(void* self);
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14130d9d0(void* self, int flags) {
    sub_14130ca20(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x508u);
    return self;
}
