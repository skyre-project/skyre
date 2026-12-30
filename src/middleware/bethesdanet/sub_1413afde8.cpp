// name: ObjectAdjust_1413afde8  // src: GUESS (confidence: low) (thunk into sub_1413afe60; the name is not known from the packet)
// sub_1413afde8: a thunk that passes its first argument moved back by 0x18 bytes to sub_1413afe60 and forwards the second argument unchanged.

extern "C" void* bnet_Task_delete_afe60(void* self, char flags);  // 1413afe60

extern "C" void* sub_1413afde8(char* self /* src: GUESS (high) (object pointer, 0x18 bytes past the sub-object sub_1413afe60 uses) */,
                               char flags /* src: GUESS (high) (passed through unchanged) */) {
    return bnet_Task_delete_afe60(self - 0x18, flags);
}
