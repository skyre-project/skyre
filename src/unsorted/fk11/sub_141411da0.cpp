// name: bnet_ForwardRotatedArguments_14140f520  // src: GUESS (confidence: low) (calls sub_14140f520 with its arguments in the order (2, 3, 1))
// sub_141411da0: thunk forwarding (a2, rangeEnd, a1) to sub_14140f520

// Opaque_141411da0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141411da0_a1;

// Opaque_141411da0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141411da0_a2;

// Opaque_141411da0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141411da0_a3;
extern "C" void std_Destroy_range_0x40_0f520(void* a1, void* a2, void* a3);  // 14140f520

extern "C" void sub_141411da0(Opaque_141411da0_a1* allocator /* src: GUESS (medium) */, Opaque_141411da0_a2* object /* src: GUESS (low) */, Opaque_141411da0_a3* rangeEnd /* src: GUESS (low) */) {
    std_Destroy_range_0x40_0f520(object, rangeEnd, allocator);
}
