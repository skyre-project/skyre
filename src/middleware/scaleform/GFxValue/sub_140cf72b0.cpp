// name: GFxValue::ObjectInterface::SetArraySize  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf72b0: computes (a2 ? a2-0x20 : 0), forwards with a3 to sub_140d6d6a0, returns true.
extern "C" void GASArrayObject_Resize(void* p, unsigned int v);  // 140d6d6a0
extern "C" char sub_140cf72b0(__int64 unusedSelf /* src: GUESS (low) */, __int64 pdata, unsigned int size) {
    char* v = (char*)(pdata - 0x20);
    if (!pdata) v = nullptr;
    GASArrayObject_Resize(v, size);
    return 1;
}
