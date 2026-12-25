// name: BSPlatform::ToReleaseState  // src: GUESS (confidence: low) (sub_1412f1c60 stores the result in the record of a mod)
// Turns one of the server's two numbers into the game's; any other one gives -1.

extern "C" int sub_1412b4ae0(int state) {
    switch (state) {
    case 0: return 0;
    case 1: return 1;
    default: return -1;
    }
}
