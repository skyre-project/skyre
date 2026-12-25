// name: bnet::Telemetry::FlushCallback::`scalar deleting destructor'_14130d910  // src: GUESS (confidence: medium) (scalar deleting destructor; runs base dtor, then sized free (0x508) if flag bit 0 is set)
// sub_14130d910: scalar deleting destructor; runs base dtor, then sized free (0x508) if flag bit 0 is set.
extern "C" void sub_14130ca20(void* p);
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14130d910(void* p, char f) {
    sub_14130ca20(p);
    if (f & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x508);
    return p;
}
