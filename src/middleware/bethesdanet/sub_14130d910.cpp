// name: bnet::Telemetry::FlushCallback::`scalar deleting destructor'_14130d910  // src: GUESS (confidence: medium) (scalar deleting destructor; runs base dtor, then sized free (0x508) if flag bit 0 is set)
// sub_14130d910: scalar deleting destructor; runs base dtor, then sized free (0x508) if flag bit 0 is set.
extern "C" void sub_14130ca20(void* self);
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14130d910(void* self, int flags) {
    sub_14130ca20(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x508u);
    return self;
}
