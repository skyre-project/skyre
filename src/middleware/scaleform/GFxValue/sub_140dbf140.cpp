// name: GFxKeyboardState::IListener::`scalar deleting destructor'  // src: SCALEFORM_SDK (matching code (stage gap, score 0.920))
// sub_140dbf140: scalar deleting dtor (set vptr off_141A355B0; if (flags&1) free(this, 8)); returns this
extern "C" char off_141A355B0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140dbf140(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *self = off_141A355B0;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
