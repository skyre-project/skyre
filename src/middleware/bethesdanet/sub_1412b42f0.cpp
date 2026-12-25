// name: BSPlatform::InitPlatformOnce  // src: GUESS (confidence: low) (run sub_1412ec900 once, guarded by byte flag DAT_143351720)
// sub_1412b42f0: run sub_1412ec900 once, guarded by byte flag DAT_143351720.
extern "C" void EmptyFunction_ec900();  // 1412ec900
extern "C" char DAT_143351720;

extern "C" void sub_1412b42f0() {
    if (!DAT_143351720) {
        EmptyFunction_ec900();
        DAT_143351720 = 1;
    }
}
