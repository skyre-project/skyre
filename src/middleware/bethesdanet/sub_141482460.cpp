// name: bnet::SecureSocketCallback::`scalar deleting destructor'_141482460  // src: GUESS (confidence: medium) (scalar deleting dtor (teardown; if (flags&1) free(this, 0x308); return this))
// sub_141482460: scalar deleting dtor (teardown; if (flags&1) free(this, 0x308); return this)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void destructor_81690(void*);  // 141481690
extern "C" void* sub_141482460(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    destructor_81690(self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x308);
    return self;
}
