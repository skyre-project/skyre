// name: bnet::TokenUpgradeTask::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Scalar deleting destructor thunk: base dtor, optional sized free (0x190), returns this)
extern "C" void bnet_TokenUpgradeTask_dtor_a86b0(void*);  // 1413a86b0
extern "C" void operator_delete_sized();  // 1415a743c

// Scalar deleting destructor thunk: base dtor, optional sized free (0x190), returns this.
extern "C" void* sub_1413a8db0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_TokenUpgradeTask_dtor_a86b0(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x190);
    return self;
}
