// name: LogVarArgs  // src: GUESS (confidence: low) (variadic forwarder; gets a singleton, calls vtable slot 3 with kind, format data, and va_list pointe)
// sub_140ce19b0: variadic forwarder -- obj = sub_140ce1760(); return obj->vt[3](obj, a1, a2, &va_copy) (src: GUESS (low))

// Opaque_140ce19b0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce19b0_data;
extern "C" void* BSCoreMessage_QInstance();  // 140ce1760
extern "C" __int64 sub_140ce19b0(unsigned int kind /* src: GUESS (low) */, Opaque_140ce19b0_data* data /* src: GUESS (low) */, ...) {
    char* va = (char*)&data + 8;  // src: GUESS (medium) cursor just past the named args
    char* argList = va;  // src: GUESS (medium) copy of the va cursor passed by address
    void*** obj = (void***)BSCoreMessage_QInstance();  // src: GUESS (low)
    // slot 3 of the singleton's vtable receives the forwarded args and the va_list pointer
    return ((__int64 (*)(void***, unsigned int, void*, char**))((*obj)[3]))(obj, kind, data, &argList);
}
