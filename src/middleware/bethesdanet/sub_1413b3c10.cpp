// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_LogoutCallback_1413b3c10  // src: GUESS (confidence: low) (teardown of an object with a callback at +0x38/+0x30 and sub-object at +0x08; frees self (0x40) if flag bit 0 set; returns self)
// sub_1413b3c10: teardown of an object with a callback at +0x38/+0x30 and sub-object at +0x08; frees self (0x40) if flag bit 0 set; returns self.
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b3c10(void* self, char flags) {
    void** p = (void**)self;
    void (*fn)(void*) = (void (*)(void*))p[7];
    if (fn)
        fn(p[6]);
    p[6] = 0;
    bnet_Operation_dtor_03f90(p + 1);
    if (flags & 1)
        ((void (*)(void*, unsigned int))&operator_delete_sized)(self, 0x40);
    return self;
}
