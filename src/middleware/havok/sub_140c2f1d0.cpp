// name: hkCapsuleTriangleAgent3::destroy  // src: GUESS (confidence: medium) (removes the up to three contact point ids through the contact manager)
extern "C" unsigned short* sub_140c2f1d0(void* unusedArg /* src: GUESS (low) */, unsigned short* slots /* src: GUESS (medium) */, void* contactMgr /* src: GUESS (medium) */, void* a4) {
    unsigned short* p = slots;
    int n = 3;
    do {
        unsigned int v = *p;
        if (v != 0xFFFF) {
            (*(void (**)(void*, unsigned int, void*))(*(char**)contactMgr + 0x28))(contactMgr, v, a4);
            *p = 0xFFFF;
        }
        ++p;
        --n;
    } while (n);
    return slots + 0x10;
}
