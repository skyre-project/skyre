// name: bnet::UpgradeCallback::`scalar deleting destructor'_1413a8c30  // src: GUESS (confidence: medium) (call destructor(this); if (flag & 1) sub_1415a743c(this, 0xcb0); return this)
// sub_1413a8c30: call sub_1413a8540(this); if (flag & 1) sub_1415a743c(this, 0xcb0); return this
extern "C" void destructor_a8540(void* self);  // 1413a8540
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413a8c30(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    destructor_a8540(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0xcb0u);
    return self;
}
