// name: hkpShape_CalcContainerDepth  // src: GUESS (confidence: medium) (how deep shape containers are nested: one more than the deepest child; hkpRigidBody's constructor uses it for the shape key buffer)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c02150: recursive depth measure. Takes the sub-object from vtbl[4]; if
// null returns 0. Otherwise walks its index chain (vtbl[2] to start, vtbl[3] to
// step, sentinel -1) and for each entry fetches a 512-byte record through vtbl[5],
// recurses, and returns 1 + max(child results).

extern "C" int sub_140c02150(long long* shape);

extern "C" int sub_140c02150(long long* shape /* src: GUESS (medium) */) {
    void** container = (void**)((void* (*)(void*))((void**)*(void**)shape)[4])(shape);
    if (container == 0)
        return 0;

    unsigned char maximumDepth = 0;
    unsigned char shapeBuffer[512];
    for (int shapeKey = ((int (*)(void*))((void**)*container)[2])(container); shapeKey != -1;
         shapeKey = ((int (*)(void*, int))((void**)*container)[3])(container, shapeKey)) {
        void* childShape = ((void* (*)(void*, int, void*))((void**)*container)[5])(container, shapeKey, shapeBuffer);
        unsigned char childDepth = sub_140c02150((long long*)childShape);
        if (maximumDepth < childDepth)
            maximumDepth = childDepth;
    }
    return maximumDepth + 1;
}
