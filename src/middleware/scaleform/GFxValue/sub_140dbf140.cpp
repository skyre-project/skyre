// name: GFxKeyboardState::IListener::`scalar deleting destructor'  // src: SCALEFORM_SDK (matching code (stage gap, score 0.920))
// sub_140dbf140: scalar deleting dtor (set vptr off_141A355B0; if (flags&1) free(this, 8)); returns this
extern "C" char off_141A355B0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140dbf140(void** a1, char a2) {
    *a1 = off_141A355B0;
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 8);
    return a1;
}
