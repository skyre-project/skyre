// name: hkpShapeContainer::getNumChildShapes  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpShapeContainer; Havok's name for it; CommonLib: GetNumChildShapes)
// Counts iterations of a vtable-driven enumerator (first = vfunc[+0x10](), next = vfunc[+0x18](idx)) until -1.
extern "C" int sub_140b3e6b0(void* p) {
    int n = 0;
    int i = (*(int (**)(void*))(*(char**)p + 0x10))(p);
    while (i != -1) {
        ++n;
        i = (*(int (**)(void*, int))(*(char**)p + 0x18))(p, i);
    }
    return n;
}
