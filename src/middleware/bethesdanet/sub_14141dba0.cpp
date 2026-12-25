// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_14141dba0  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// sub_14141dba0: if (flag & 1) call sub_1415a743c(this, 8); return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_14141dba0(void* self, char flags) {
    if (flags & 1)
        reinterpret_cast<void (*)(void*, unsigned)>(&operator_delete_sized)(self, 8);
    return self;
}
