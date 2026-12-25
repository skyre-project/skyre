// name: FindPathNodeByKey  // src: GUESS (confidence: low) (thin wrapper spilling an int key to a stack local and forwarding to HashMapFind; caller is the Comba)
// sub_1412030f0: spills int arg to a stack local and forwards (a1, &local) to sub_1412035d0.
extern "C" long long sub_1412035d0(long long table /* src: GUESS (low) */, int* key /* src: GUESS (medium) */, unsigned* flags /* src: GUESS (low) */);

extern "C" long long sub_1412030f0(long long ctx /* src: GUESS (low) */, int value /* src: GUESS (medium) */, unsigned* flags /* src: GUESS (low) */) {
    int spilled = value;  // src: GUESS (medium) stack copy so its address can be passed on
    return sub_1412035d0(ctx, &spilled, flags);
}
