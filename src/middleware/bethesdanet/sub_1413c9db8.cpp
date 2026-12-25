// name: DeletingDestructorAdjustorThunk  // src: GUESS (confidence: low) (moves this back by 0x18 and tail-jumps to a (void*, unsigned char) -> void* function, the shape of a scalar deleting destructor reached through a secondary base)
// sub_1413c9db8: turns the pointer to the base part at +0x18 back into the full object and hands it, with the flags unchanged,
// to sub_1413c9e30; its result is returned as is.

extern "C" void* bnet_Task_delete_c9e30(void* object /* src: GUESS (medium) (full object) */, unsigned char deleteFlags /* src: GUESS (low) (deleting destructor flags) */);  // 1413c9e30

extern "C" void* sub_1413c9db8(void* basePart /* src: GUESS (medium) (this of the base part at +0x18) */, unsigned char deleteFlags /* src: GUESS (low) (passed through unchanged) */) {
    // the secondary base lives 0x18 bytes into the full object
    void* object = static_cast<char*>(basePart) - 0x18;
    return bnet_Task_delete_c9e30(object, deleteFlags);
}
