// name: bnet::SocketConnection::`scalar deleting destructor'  // src: GUESS (confidence: low) (call base init on this; if (flags & 1) call sub_1415a743c(this, 0x20b0); return this)
// sub_141392ce0: call base init on this; if (flags & 1) call sub_1415a743c(this, 0x20b0); return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* bnet_Task_dtor_21ed0(char* p);  // 141421ed0

extern "C" void* sub_141392ce0(void* a1, char a2) {
    ((void (*)(void*))bnet_Task_dtor_21ed0)(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x20b0u);
    return a1;
}
