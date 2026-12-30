// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{24}'_1413cb0e8  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls sub_1413cb160)
// sub_1413cb0e8: adjusts the object pointer back by 0x18 to reach its base and tail-jumps to sub_1413cb160 with the second argument unchanged.

extern "C" long long bnet_Task_delete_cb160(long long self, char flags);  // 1413cb160

extern "C" long long sub_1413cb0e8(long long object /* src: GUESS (high) (pointer to a subobject 0x18 bytes past its base) */,
                                   char flag /* src: GUESS (medium) (passed through to sub_1413cb160 unchanged) */) {
    return bnet_Task_delete_cb160(object - 0x18, flag);
}
